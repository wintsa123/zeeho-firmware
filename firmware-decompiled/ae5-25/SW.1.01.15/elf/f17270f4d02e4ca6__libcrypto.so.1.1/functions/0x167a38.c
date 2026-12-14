// 功能：实现 ADMISSIONS_set0_admissionAuthority：设置、写入或发送数据；调用 GENERAL_NAME_free，读写参数对象字段。
// 名称：ADMISSIONS_set0_admissionAuthority
// 地址：0x167a38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ADMISSIONS_set0_admissionAuthority(undefined4 *param_1,undefined4 param_2)

{
  GENERAL_NAME_free((GENERAL_NAME *)*param_1);
  *param_1 = param_2;
  return;
}
