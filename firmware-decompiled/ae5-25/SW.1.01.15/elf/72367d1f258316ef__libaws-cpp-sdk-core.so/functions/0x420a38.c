// 功能：功能未能确认；可见对 aws_hash_table_init、aws_signing_result_clean_up 的调用。
// 名称：aws_signing_result_init
// 地址：0x420a38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_signing_result_init(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  memset(param_1,0,0xc);
  *param_1 = param_2;
  iVar1 = aws_hash_table_init(param_1 + 1,param_2,10,aws_hash_string,aws_hash_callback_string_eq,
                              aws_hash_callback_string_destroy,aws_hash_callback_string_destroy);
  if ((iVar1 == 0) &&
     (iVar1 = aws_hash_table_init(param_1 + 2,param_2,10,aws_hash_string,aws_hash_callback_string_eq
                                  ,aws_hash_callback_string_destroy,0x4209c5), iVar1 == 0)) {
    return 0;
  }
  aws_signing_result_clean_up(param_1);
  return 0xffffffff;
}
