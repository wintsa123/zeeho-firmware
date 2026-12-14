// 功能：实现 mbedtls_x509_get_name：查询、读取或获取所需数据；调用 mbedtls_asn1_get_tag、mbedtls_asn1_get_len、mbedtls_calloc，操作全局量 LAB_00025934、LAB_00025966，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_x509_get_name
// 地址：0x25924
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_x509_get_name(uint *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *local_28;
  uint uStack_24;

  local_28 = param_1;
  uStack_24 = param_2;
LAB_00025934:
  iVar1 = mbedtls_asn1_get_tag(param_1,param_2,&local_28,0x31);
  if (iVar1 != 0) {
    return iVar1 + -0x2380;
  }
  uVar7 = *param_1 + (int)local_28;
  puVar6 = param_3;
  do {
    iVar1 = mbedtls_asn1_get_tag(param_1,uVar7,&uStack_24,0x30);
    if (iVar1 == 0) {
      if ((int)(uVar7 - (int)*param_1) < 1) {
        return -0x23e0;
      }
      *puVar6 = (uint)*(byte *)*param_1;
      iVar1 = mbedtls_asn1_get_tag(param_1,uVar7,puVar6 + 1,6);
      if (iVar1 != 0) goto LAB_00025966;
      uVar4 = *param_1;
      uVar3 = puVar6[1];
      uVar5 = uVar4 + uVar3;
      puVar6[2] = uVar4;
      *param_1 = uVar5;
      if ((int)(uVar7 - uVar5) < 1) {
        return -0x23e0;
      }
      if ((0x1e < *(byte *)(uVar4 + uVar3)) ||
         (-1 < (int)((0x50581008U >> (uint)*(byte *)(uVar4 + uVar3)) << 0x1f))) {
        return -0x23e2;
      }
      *param_1 = uVar5 + 1;
      puVar6[3] = (uint)*(byte *)(uVar4 + uVar3);
      iVar1 = mbedtls_asn1_get_len(param_1,uVar7,puVar6 + 4);
      if (iVar1 != 0) goto LAB_00025966;
      uVar3 = *param_1;
      puVar6[5] = uVar3;
      *param_1 = uVar3 + puVar6[4];
      puVar6[6] = 0;
    }
    else {
LAB_00025966:
      if (iVar1 + -0x2380 != 0) {
        return iVar1 + -0x2380;
      }
    }
    if (*param_1 == uVar7) break;
    *(undefined1 *)(puVar6 + 7) = 1;
    puVar2 = mbedtls_calloc(1,0x20);
    puVar6[6] = (uint)puVar2;
    if (puVar2 == (uint *)0x0) {
      return -0x2880;
    }
    puVar6 = puVar2;
  } while( true );
  if (param_2 == uVar7) {
    return 0;
  }
  param_3 = mbedtls_calloc(1,0x20);
  puVar6[6] = (uint)param_3;
  if (param_3 == (uint *)0x0) {
    return -0x2880;
  }
  goto LAB_00025934;
}
