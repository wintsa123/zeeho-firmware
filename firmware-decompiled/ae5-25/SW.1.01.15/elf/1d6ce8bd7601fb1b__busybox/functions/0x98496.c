// 功能：功能未能确认；可见返回表达式 3 < uVar2。
// 名称：FUN_00098496
// 地址：0x98496
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00098496(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;

  uVar2 = *(uint *)(param_1 + 0x14);
  if (3 < uVar2) {
    puVar4 = *(undefined4 **)(param_1 + 0xc);
    *(uint *)(param_1 + 0x14) = uVar2 - 4;
    uVar1 = FUN_0009905c(*param_2);
    iVar3 = *(int *)(param_1 + 0xc);
    *puVar4 = uVar1;
    *(int *)(param_1 + 0xc) = iVar3 + 4;
  }
  return 3 < uVar2;
}
