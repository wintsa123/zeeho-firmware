// 功能：实现 forced_memzero：处理相关业务逻辑；操作全局量 DAT_00033258，反编译提示：间接跳转在伪代码中表示为通过 DAT_00033258 的调用。
// 名称：forced_memzero
// 地址：0x1a642
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void forced_memzero(undefined4 param_1,undefined4 param_2)

{
  (*DAT_00033258)(param_1,0,param_2);
  return;
}
