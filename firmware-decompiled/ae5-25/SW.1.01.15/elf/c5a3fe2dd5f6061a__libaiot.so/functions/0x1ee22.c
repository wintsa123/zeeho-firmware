// 功能：实现 mbedtls_asn1_get_sequence_of：查询、读取或获取所需数据；调用 mbedtls_asn1_get_tag、mbedtls_calloc，操作全局量 LAB_0001ee44，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_asn1_get_sequence_of
// 地址：0x1ee22
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_asn1_get_sequence_of(uint *param_1,byte *param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  byte *pbVar4;
  uint *puVar5;
  byte *local_24;
  uint *puStack_20;

  puVar5 = param_1;
  local_24 = param_2;
  puStack_20 = param_3;
  iVar1 = mbedtls_asn1_get_tag(param_1,param_2,&local_24,0x30,param_1);
  if (iVar1 == 0) {
    if (param_2 == local_24 + *param_1) {
      while( true ) {
        do {
          pbVar4 = (byte *)*param_1;
          if (param_2 <= pbVar4) {
            param_3[3] = 0;
            if (pbVar4 == param_2) {
              return 0;
            }
            goto LAB_0001ee44;
          }
          *param_3 = (uint)*pbVar4;
          iVar1 = mbedtls_asn1_get_tag(param_1,param_2,param_3 + 1,param_4,puVar5);
          if (iVar1 != 0) {
            return iVar1;
          }
          uVar3 = *param_1;
          param_3[2] = uVar3;
          pbVar4 = (byte *)(uVar3 + param_3[1]);
          *param_1 = (uint)pbVar4;
        } while (param_2 <= pbVar4);
        puVar2 = mbedtls_calloc(1,0x10);
        param_3[3] = (uint)puVar2;
        if (puVar2 == (uint *)0x0) break;
        param_3 = puVar2;
      }
      iVar1 = -0x6a;
    }
    else {
LAB_0001ee44:
      iVar1 = -0x66;
    }
  }
  return iVar1;
}
