// 功能：实现 mbedtls_x509_get_serial：查询、读取或获取所需数据；调用 mbedtls_asn1_get_len，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_x509_get_serial
// 地址：0x258bc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_x509_get_serial(uint *param_1,int param_2,uint *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;

  pbVar3 = (byte *)*param_1;
  if (param_2 - (int)pbVar3 < 1) {
    iVar2 = -0x22e0;
  }
  else if ((*pbVar3 & 0x7f) == 2) {
    *param_1 = (uint)(pbVar3 + 1);
    bVar1 = *pbVar3;
    *param_3 = (uint)bVar1;
    iVar2 = mbedtls_asn1_get_len(param_1,param_2,param_3 + 1,(uint)bVar1,param_4);
    if (iVar2 == 0) {
      uVar4 = *param_1;
      param_3[2] = uVar4;
      *param_1 = uVar4 + param_3[1];
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + -0x2280;
    }
  }
  else {
    iVar2 = -0x22e2;
  }
  return iVar2;
}
