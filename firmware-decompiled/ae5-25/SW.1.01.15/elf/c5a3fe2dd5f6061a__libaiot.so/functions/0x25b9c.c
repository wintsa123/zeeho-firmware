// 功能：实现 mbedtls_x509_get_sig：查询、读取或获取所需数据；调用 mbedtls_asn1_get_bitstring_null，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_x509_get_sig
// 地址：0x25b9c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_x509_get_sig(uint *param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint local_14;

  iVar2 = param_2 - (int)*param_1;
  if (iVar2 < 1) {
    iVar2 = -0x24e0;
  }
  else {
    bVar1 = *(byte *)*param_1;
    local_14 = param_2;
    iVar2 = mbedtls_asn1_get_bitstring_null(param_1,param_2,&local_14,iVar2,param_1);
    if (iVar2 == 0) {
      uVar3 = *param_1;
      *param_3 = (uint)bVar1;
      param_3[2] = uVar3;
      uVar3 = *param_1;
      param_3[1] = local_14;
      *param_1 = uVar3 + local_14;
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + -0x2480;
    }
  }
  return iVar2;
}
