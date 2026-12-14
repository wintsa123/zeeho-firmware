// 功能：实现 PROFESSION_INFO_set0_namingAuthority：设置、写入或发送数据；调用 NAMING_AUTHORITY_free，读写参数对象字段。
// 名称：PROFESSION_INFO_set0_namingAuthority
// 地址：0x167a98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PROFESSION_INFO_set0_namingAuthority(undefined4 *param_1,undefined4 param_2)

{
  NAMING_AUTHORITY_free(*param_1);
  *param_1 = param_2;
  return;
}
