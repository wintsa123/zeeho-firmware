// 功能：功能未能确认；函数体调用了 FUN_00012d8e、FUN_000197a0。
// 名称：FUN_000197d4
// 地址：0x197d4
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_000197d4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000197d4_1_0002c9f8;
  FUN_00012d8e(param_1 + 0x19);
  FUN_000197a0(param_1 + 1);
  return param_1;
}
