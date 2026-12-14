// 功能：销毁 DER 编码器：安全清理输出缓冲与 TLV 列表后释放对象；入参 param_1，主要调用 aws_byte_buf_clean_up_secure、FUN_0054819a、aws_mem_release，返回无返回值。
// 名称：aws_der_encoder_destroy
// 地址：0x548f24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_der_encoder_destroy(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_byte_buf_clean_up_secure(param_1 + 1);
    FUN_0054819a(param_1 + 6);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
