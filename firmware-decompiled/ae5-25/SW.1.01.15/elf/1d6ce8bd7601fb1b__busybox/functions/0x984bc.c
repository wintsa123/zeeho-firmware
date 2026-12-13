// 功能：功能未能确认；可见返回表达式 3 < uVar2。
// 名称：FUN_000984bc
// 地址：0x984bc
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_000984bc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x14);
  if (3 < uVar2) {
    *(uint *)(param_1 + 0x14) = uVar2 - 4;
    uVar1 = FUN_0009905c(*param_2);
    **(undefined4 **)(param_1 + 0xc) = uVar1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  }
  return 3 < uVar2;
}
