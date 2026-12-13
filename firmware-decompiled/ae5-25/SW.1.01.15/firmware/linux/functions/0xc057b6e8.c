// 功能：功能未能确认；可见对 gckOS_CreateUserVirtualMapping、gckKERNEL_AllocateNameFromPointer 的调用。
// 名称：gckCONTEXT_MapBuffer
// 地址：0xc057b6e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckCONTEXT_MapBuffer(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_30 [4];
  undefined4 auStack_2c [2];

  iVar8 = *(int *)(param_1 + 0x54);
  puVar5 = (undefined4 *)(param_3 + -8);
  iVar7 = *(int *)(*(int *)(param_1 + 8) + 4);
  iVar6 = param_2 + -4;
  if (*(int *)(iVar7 + 0xd0) == 0) goto LAB_c057b754;
  do {
    uVar4 = **(undefined4 **)(iVar8 + 8);
    iVar3 = gckOS_CreateUserVirtualMapping
                      (*(undefined4 *)(iVar7 + 4),uVar4,*(undefined4 *)(param_1 + 0x20),auStack_2c,
                       auStack_30);
    puVar1 = puVar5;
    iVar2 = iVar6;
    while( true ) {
      if (iVar3 < 0) {
        return iVar3;
      }
      uVar4 = gckKERNEL_AllocateNameFromPointer(iVar7,uVar4);
      iVar6 = iVar2 + 4;
      *(undefined4 *)(iVar2 + 4) = uVar4;
      puVar5 = puVar1 + 2;
      *puVar5 = auStack_2c[0];
      puVar1[3] = 0;
      if (iVar2 == param_2) {
        *param_4 = *(undefined4 *)(param_1 + 0x20);
        return 0;
      }
      iVar8 = *(int *)(iVar8 + 0x24);
      if (*(int *)(iVar7 + 0xd0) != 0) break;
LAB_c057b754:
      uVar4 = *(undefined4 *)(iVar8 + 8);
      iVar3 = gckOS_MapMemory(*(undefined4 *)(iVar7 + 4),uVar4,*(undefined4 *)(param_1 + 0x20),
                              auStack_2c);
      puVar1 = puVar5;
      iVar2 = iVar6;
    }
  } while( true );
}
