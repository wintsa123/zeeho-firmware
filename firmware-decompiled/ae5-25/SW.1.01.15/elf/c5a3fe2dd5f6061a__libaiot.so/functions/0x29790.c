// 功能：实现 mbedtls_ssl_read_version：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x101、0x100。
// 名称：mbedtls_ssl_read_version
// 地址：0x29790
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_read_version(uint *param_1,uint *param_2,int param_3,byte *param_4)

{
  uint uVar1;

  if (param_3 == 1) {
    *param_1 = 0x101 - *param_4;
    if (param_4[1] != 0xff) {
      *param_2 = 0x100 - param_4[1];
      return;
    }
    uVar1 = 2;
  }
  else {
    *param_1 = (uint)*param_4;
    uVar1 = (uint)param_4[1];
  }
  *param_2 = uVar1;
  return;
}
