// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、X509v3_addr_get_afi、BIO_printf、BIO_puts，使用字符串 "%*sIPv4"，并访问全局量 LAB_00165e0c，按多分支选择处理路径。
// 名称：FUN_00165d74
// 地址：0x165d74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00165d74(undefined4 param_1,undefined4 param_2,BIO *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint param4;
  int *piVar4;
  uint param2;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar5 = 0;
  iVar2 = OPENSSL_sk_num(param_2);
  if (0 < iVar2) {
    do {
      puVar3 = (undefined4 *)OPENSSL_sk_value(param_2,iVar5);
      param4 = X509v3_addr_get_afi();
      if (param4 == 1) {
        BIO_printf(param_3,"%*sIPv4",param_4,"");
      }
      else if (param4 == 2) {
        BIO_printf(param_3,"%*sIPv6",param_4,"");
      }
      else {
        BIO_printf(param_3,"%*sUnknown AFI %u",param_4,"",param4);
      }
      if (*(int *)*puVar3 < 3) goto LAB_00165e0c;
      bVar1 = *(byte *)(((int *)*puVar3)[2] + 2);
      param2 = (uint)bVar1;
      if (param2 == 0x40) {
        BIO_puts(param_3," (Tunnel)");
        goto LAB_00165e0c;
      }
      if (0x40 < param2) {
        if (param2 == 0x42) {
          BIO_puts(param_3," (BGP MDT)");
        }
        else if (param2 == 0x80) {
          BIO_puts(param_3," (MPLS-labeled VPN)");
        }
        else {
          if (param2 != 0x41) goto switchD_00165dfa_default;
          BIO_puts(param_3," (VPLS)");
        }
        goto LAB_00165e0c;
      }
      if (3 < (param2 - 1 & 0xff)) {
switchD_00165dfa_default:
        BIO_printf(param_3," (Unknown SAFI %u)",param2);
        goto LAB_00165e0c;
      }
      switch(bVar1) {
      case 1:
        BIO_puts(param_3," (Unicast)");
        iVar2 = *(int *)puVar3[1];
        if (iVar2 != 0) goto LAB_00165e14;
        goto LAB_00165eb8;
      case 2:
        BIO_puts(param_3," (Multicast)");
        break;
      case 3:
        BIO_puts(param_3," (Unicast/Multicast)");
        break;
      case 4:
        BIO_puts(param_3," (MPLS)");
        break;
      default:
        goto switchD_00165dfa_default;
      }
LAB_00165e0c:
      iVar2 = *(int *)puVar3[1];
      if (iVar2 == 0) {
LAB_00165eb8:
        BIO_puts(param_3,": inherit\n");
      }
      else {
LAB_00165e14:
        if (iVar2 == 1) {
          iVar6 = 0;
          BIO_puts(param_3,":\n");
          uVar7 = *(undefined4 *)(puVar3[1] + 4);
          iVar2 = OPENSSL_sk_num(uVar7);
          if (0 < iVar2) {
            do {
              piVar4 = (int *)OPENSSL_sk_value(uVar7,iVar6);
              BIO_printf(param_3,"%*s",param_4 + 2,"");
              if (*piVar4 == 0) {
                iVar2 = FUN_00164d1c(param_3,param4,0,piVar4[1]);
                if (iVar2 == 0) {
                  return 0;
                }
                BIO_printf(param_3,"/%d\n",*(int *)piVar4[1] * 8 - (((int *)piVar4[1])[3] & 7U));
              }
              else if (*piVar4 == 1) {
                iVar2 = FUN_00164d1c(param_3,param4,0,*(undefined4 *)piVar4[1]);
                if (iVar2 == 0) {
                  return 0;
                }
                BIO_puts(param_3,"-");
                iVar2 = FUN_00164d1c(param_3,param4,0xff,*(undefined4 *)(piVar4[1] + 4));
                if (iVar2 == 0) {
                  return 0;
                }
                BIO_puts(param_3,"\n");
              }
              iVar6 = iVar6 + 1;
              iVar2 = OPENSSL_sk_num(uVar7);
            } while (iVar6 < iVar2);
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar2 = OPENSSL_sk_num(param_2);
    } while (iVar5 < iVar2);
  }
  return 1;
}
