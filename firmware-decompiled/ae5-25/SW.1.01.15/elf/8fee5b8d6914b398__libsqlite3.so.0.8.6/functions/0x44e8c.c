// 功能：功能未能确认；函数体调用了 FUN_00044ba8。
// 名称：FUN_00044e8c
// 地址：0x44e8c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00044e8c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00044ba8(*(undefined4 *)(param_1 + 0x34),param_1,*(undefined4 *)(param_1 + 0x54));
  *param_2 = uVar1;
  return;
}
