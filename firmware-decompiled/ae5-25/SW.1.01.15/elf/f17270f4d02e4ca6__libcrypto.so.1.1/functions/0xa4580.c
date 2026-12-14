// 功能：实现 SCT_set_version：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "crypto/ct/ct_sct.c"，根据条件分支处理，读写参数对象字段。
// 名称：SCT_set_version
// 地址：0xa4580
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SCT_set_version(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[0xf] = 0;
    return 1;
  }
  ERR_put_error(0x32,0x68,0x67,"crypto/ct/ct_sct.c",0x38);
  return 0;
}
