// 功能：实现 TS_RESP_print_bio：输出日志或调试信息；调用 BIO_printf、TS_STATUS_INFO_print_bio、TS_TST_INFO_print_bio，使用字符串 "Status info: "，根据条件分支处理，返回处理结果。
// 名称：TS_RESP_print_bio
// 地址：0x1528ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_print_bio(BIO *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  BIO_printf(param_1,"Status info:\n",param_3,param_4,param_4);
  TS_STATUS_INFO_print_bio(param_1,*param_2);
  BIO_printf(param_1,"\nTST info:\n");
  if (param_2[2] == 0) {
    BIO_printf(param_1,"Not included.\n");
    return 1;
  }
  TS_TST_INFO_print_bio();
  return 1;
}
