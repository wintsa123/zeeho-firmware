// 功能：功能未能确认；可见对 aws_signing_result_clean_up、aws_credentials_provider_release 的调用。
// 名称：aws_signing_state_destroy
// 地址：0x40d358
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_signing_state_destroy(undefined4 *param_1)

{
  aws_signing_result_clean_up(param_1 + 0x34);
  aws_credentials_provider_release(param_1[0x2c]);
  aws_credentials_release(param_1[0x2b]);
  aws_byte_buf_clean_up(param_1 + 0x30);
  aws_byte_buf_clean_up(param_1 + 0x38);
  aws_byte_buf_clean_up(param_1 + 0x3c);
  aws_byte_buf_clean_up(param_1 + 0x40);
  aws_byte_buf_clean_up(param_1 + 0x44);
  aws_byte_buf_clean_up(param_1 + 0x48);
  aws_byte_buf_clean_up(param_1 + 0x4c);
  aws_byte_buf_clean_up(param_1 + 0x50);
  aws_byte_buf_clean_up(param_1 + 0x54);
  aws_byte_buf_clean_up(param_1 + 0x58);
  aws_byte_buf_clean_up(param_1 + 0x5c);
  aws_byte_buf_clean_up(param_1 + 0x60);
  aws_mem_release(*param_1,param_1);
  return;
}
