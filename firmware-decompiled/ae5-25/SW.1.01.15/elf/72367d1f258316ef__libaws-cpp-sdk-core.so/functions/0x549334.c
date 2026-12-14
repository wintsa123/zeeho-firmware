// 功能：销毁 DER 解码器：清理 TLV 列表与输入缓冲后释放对象；入参 param_1，主要调用 FUN_0054819a、aws_mem_release，返回无返回值。
// 名称：aws_der_decoder_destroy
// 地址：0x549334
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_der_decoder_destroy(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_0054819a(param_1 + 1);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
