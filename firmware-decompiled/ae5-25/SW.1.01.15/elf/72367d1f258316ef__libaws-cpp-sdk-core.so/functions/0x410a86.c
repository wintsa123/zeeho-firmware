// 功能：销毁凭证对象：按凭证类型 0/1/3 释放对应字符串、安全擦除密钥、释放 ECC 密钥对，最后释放内存。
// 名称：FUN_00410a86
// 地址：0x410a86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00410a86(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    switch(param_1[4]) {
    case 0:
      aws_string_destroy(param_1[5]);
      aws_string_destroy_secure(param_1[6]);
      aws_string_destroy_secure(param_1[7]);
      break;
    case 1:
      aws_string_destroy_secure(param_1[5]);
      break;
    case 3:
      aws_string_destroy(param_1[5]);
      aws_string_destroy_secure(param_1[6]);
      aws_ecc_key_pair_release(param_1[7]);
    }
    aws_mem_release(*param_1,param_1);
  }
  return;
}
