// 功能：实现 mbedtls_asn1_get_tag：查询、读取或获取所需数据；调用 mbedtls_asn1_get_len，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_asn1_get_tag
// 地址：0x1ecf0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_asn1_get_tag(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  byte *pbVar2;

  pbVar2 = (byte *)*param_1;
  if (param_2 - (int)pbVar2 < 1) {
    uVar1 = 0xffffffa0;
  }
  else {
    if (*pbVar2 == param_4) {
      *param_1 = pbVar2 + 1;
      uVar1 = mbedtls_asn1_get_len();
      return uVar1;
    }
    uVar1 = 0xffffff9e;
  }
  return uVar1;
}
