// 功能：实现 X509_SIG_INFO_set：设置、写入或发送数据；读写参数对象字段。
// 名称：X509_SIG_INFO_set
// 地址：0x15c934
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_SIG_INFO_set(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}
