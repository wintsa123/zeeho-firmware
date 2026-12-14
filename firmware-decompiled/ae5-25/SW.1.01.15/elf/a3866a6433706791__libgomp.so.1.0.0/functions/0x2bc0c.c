// 功能：实现 GOACC_parallel：处理相关业务逻辑；调用 FUN_0002cf24、FUN_0002cf70。
// 名称：GOACC_parallel
// 地址：0x2bc0c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOACC_parallel(undefined4 param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0002cf24(2);
  (*param_2)(param_4);
  FUN_0002cf70();
  return;
}
