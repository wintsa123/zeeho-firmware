// 功能：功能未能确认；可见对 _NewQueue、gckHARDWARE_WaitLink 的调用。
// 名称：gckCOMMAND_Start
// 地址：0xc0573750
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckCOMMAND_Start(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_20;
  undefined4 auStack_1c [2];

  iStack_20 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x5c);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
  if (iVar1 == 0) {
    iVar1 = _NewQueue();
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x5c);
  }
  auStack_1c[0] = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 100) = 0;
  iVar1 = gckHARDWARE_WaitLink(uVar2,iVar1,0,auStack_1c,&iStack_20,param_1 + 0x80);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x58) + iStack_20;
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x5c) + iStack_20;
    *(undefined4 *)(param_1 + 100) = auStack_1c[0];
    iVar1 = gckHARDWARE_Execute(uVar2,*(undefined4 *)(param_1 + 0x60));
    if (-1 < iVar1) {
      iVar1 = 0;
      *(undefined4 *)(param_1 + 0x14) = 1;
    }
  }
  return iVar1;
}
