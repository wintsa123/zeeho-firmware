// 功能：实现 mbedtls_asn1_get_alg：查询、读取或获取所需数据；调用 mbedtls_asn1_get_tag、mbedtls_platform_zeroize、mbedtls_asn1_get_len，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_asn1_get_alg
// 地址：0x1ee9c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_asn1_get_alg(uint *param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  int local_24;
  uint *puStack_20;

  puVar6 = param_1;
  local_24 = param_2;
  puStack_20 = param_3;
  iVar1 = mbedtls_asn1_get_tag(param_1,param_2,&local_24,0x30,param_1);
  if (iVar1 == 0) {
    pbVar4 = (byte *)*param_1;
    if (param_2 - (int)pbVar4 < 1) {
      iVar1 = -0x60;
    }
    else {
      pbVar5 = pbVar4 + local_24;
      *param_3 = (uint)*pbVar4;
      iVar1 = mbedtls_asn1_get_tag(param_1,pbVar5,param_3 + 1,6,puVar6);
      if (iVar1 == 0) {
        uVar3 = *param_1;
        uVar2 = param_3[1];
        pbVar4 = (byte *)(uVar3 + uVar2);
        param_3[2] = uVar3;
        *param_1 = (uint)pbVar4;
        if (pbVar4 == pbVar5) {
          mbedtls_platform_zeroize(param_4,0xc);
        }
        else {
          *param_4 = (uint)*(byte *)(uVar3 + uVar2);
          *param_1 = (uint)(pbVar4 + 1);
          iVar1 = mbedtls_asn1_get_len(param_1,pbVar5,param_4 + 1);
          if (iVar1 == 0) {
            uVar2 = *param_1;
            param_4[2] = uVar2;
            pbVar4 = (byte *)(uVar2 + param_4[1]);
            *param_1 = (uint)pbVar4;
            if (pbVar4 != pbVar5) {
              iVar1 = -0x66;
            }
          }
        }
      }
    }
  }
  return iVar1;
}
