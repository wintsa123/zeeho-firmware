// 功能：功能未能确认；检查条件 param_3 == 1。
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
