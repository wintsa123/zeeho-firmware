// 功能：功能未能确认；函数体调用了 FUN_0002081a。
// 名称：FUN_00020998
// 地址：0x20998
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined * FUN_00020998(undefined4 param_1,undefined *param_2)

{
  undefined *local_10;

  local_10 = param_2;
  if (param_2 == (undefined *)0x0) {
    local_10 = &DAT_000e4978;
  }
  FUN_0002081a(param_1,local_10,0x100);
  return local_10;
}
