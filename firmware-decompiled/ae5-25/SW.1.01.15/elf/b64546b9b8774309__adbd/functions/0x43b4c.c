// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00043b4c
// 地址：0x43b4c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00043b4c(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 100) == 0) {
      uVar1 = FUN_00043b18();
      *(undefined4 *)(param_1 + 100) = uVar1;
      if (*(int *)(param_1 + 100) == 0) {
        return 0;
      }
    }
    uVar1 = *(undefined4 *)(param_1 + 100);
  }
  return uVar1;
}
