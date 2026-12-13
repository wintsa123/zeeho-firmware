// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000ab256
// 地址：0xab256
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000ab256(int param_1)

{
  if (param_1 != 0) {
    FUN_0004008a(*(undefined4 *)(param_1 + 4),0xab1fd);
    FUN_00053548(0xb,param_1,param_1 + 0xc);
    FUN_0002a054(param_1);
  }
  return;
}
