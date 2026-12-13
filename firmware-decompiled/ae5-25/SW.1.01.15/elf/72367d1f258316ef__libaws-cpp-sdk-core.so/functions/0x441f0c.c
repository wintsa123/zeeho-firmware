// 功能：功能未能确认；可见调用方 aws_h2_stream_encode_data_frame。
// 名称：FUN_00441f0c
// 地址：0x441f0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00441f0c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00441eb8(param_1);
  return *(undefined4 *)(iVar1 + 8);
}
