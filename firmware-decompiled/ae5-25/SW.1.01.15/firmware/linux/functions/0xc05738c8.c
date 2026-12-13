// 功能：功能未能确认；可见对 gckHARDWARE_WaitLink、gckHARDWARE_Link 的调用。
// 名称：gckCOMMAND_Execute
// 地址：0xc05738c8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckCOMMAND_Execute(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];

  iVar3 = *(int *)(param_1 + 100) + param_2;
  iVar4 = *(int *)(param_1 + 0x5c) + iVar3;
  iStack_3c = *(int *)(param_1 + 0xc) - iVar3;
  iVar5 = *(int *)(param_1 + 0x58);
  uVar1 = gckHARDWARE_WaitLink
                    (*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),iVar4,iVar3,&iStack_3c,&iStack_38,
                     &uStack_34);
  if (-1 < (int)uVar1) {
    if (*(int *)(param_1 + 0x6c) == 0) {
      iVar7 = *(int *)(param_1 + 100) + *(int *)(param_1 + 0x60);
      iVar6 = param_2;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x60);
      iVar6 = iVar3;
    }
    iVar6 = iVar6 + iStack_3c;
    uVar1 = gckHARDWARE_Link(*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),
                             *(undefined4 *)(param_1 + 0x7c),iVar7,iVar6,param_1 + 0x80,&uStack_30,
                             auStack_2c);
    if (-1 < (int)uVar1) {
      iVar2 = *(int *)(param_1 + 4);
      if (3 < *(uint *)(iVar2 + 0xd8)) {
        gckLINKQUEUE_Enqueue
                  (*(int *)(iVar2 + 0xc) + 0xd8,iVar7,iVar7 + iVar6,uStack_30,auStack_2c[0]);
        iVar2 = *(int *)(param_1 + 4);
      }
      *(undefined4 *)(param_1 + 0x80) = uStack_34;
      *(int *)(param_1 + 0x78) = iVar3 + iVar5 + iStack_38;
      *(int *)(param_1 + 0x7c) = iVar4 + iStack_38;
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + param_2 + iStack_3c;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      uVar1 = gckHARDWARE_UpdateQueueTail
                        (*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(param_1 + 0x5c));
      uVar1 = uVar1 & (int)uVar1 >> 0x1f;
    }
  }
  return uVar1;
}
