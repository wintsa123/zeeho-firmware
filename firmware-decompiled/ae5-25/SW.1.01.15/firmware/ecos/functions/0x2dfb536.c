// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02dfb536
// 地址：0x2dfb536
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dfb536(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 8);
  do {
    iVar1 = (*(code *)**(undefined4 **)(unaff_gp + -0x1e1a8))
                      (param_1,(code *)**(undefined4 **)(unaff_gp + -0x1e1a8));
  } while (iVar1 != 0);
  uVar2 = *(uint *)(iVar4 + 0x650);
  *(int *)(param_1 + 8) = iVar3;
  if ((uint)(iVar3 - *(int *)(param_1 + 4)) < uVar2) {
    *(int *)(param_1 + 4) = iVar3;
  }
  else if (uVar2 == 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0x618);
  }
  return iVar3 != *(int *)(param_1 + 4);
}
