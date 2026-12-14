// 功能：实现 mbedtls_x509_get_ext：查询、读取或获取所需数据；调用 mbedtls_asn1_get_tag，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_x509_get_ext
// 地址：0x25c18
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_x509_get_ext(uint *param_1,byte *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint *puVar4;
  byte *local_14;

  if ((byte *)*param_1 != param_2) {
    *param_3 = (uint)*(byte *)*param_1;
    puVar4 = param_1;
    local_14 = param_2;
    iVar1 = mbedtls_asn1_get_tag(param_1,param_2,param_3 + 1,param_4 | 0xa0,param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = *param_1;
    param_3[2] = uVar2;
    pbVar3 = (byte *)(uVar2 + param_3[1]);
    iVar1 = mbedtls_asn1_get_tag(param_1,pbVar3,&local_14,0x30,puVar4);
    if (iVar1 != 0) {
      return iVar1 + -0x2500;
    }
    if (pbVar3 != local_14 + *param_1) {
      return -0x2566;
    }
  }
  return 0;
}
