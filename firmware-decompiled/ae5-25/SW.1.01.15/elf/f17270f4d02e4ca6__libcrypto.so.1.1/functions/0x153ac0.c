// 功能：实现 TS_RESP_set_tst_info：设置、写入或发送数据；调用 PKCS7_free、TS_TST_INFO_free，读写参数对象字段。
// 名称：TS_RESP_set_tst_info
// 地址：0x153ac0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_RESP_set_tst_info(int param_1,undefined4 param_2,undefined4 param_3)

{
  PKCS7_free(*(PKCS7 **)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = param_2;
  TS_TST_INFO_free(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = param_3;
  return;
}
