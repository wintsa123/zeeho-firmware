// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get_srtp_profiles、OPENSSL_sk_num、OPENSSL_sk_value、FUN_00042048，使用字符串 "ssl/statem/extensions_srvr.c"，并访问全局量 LAB_000402d8，根据条件分支处理。
// 名称：FUN_00040200
// 地址：0x40200
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00040200(SSL *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  stack_st_SRTP_PROTECTION_PROFILE *psVar4;
  int iVar5;
  ulong uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  int unaff_r11;

  psVar4 = SSL_get_srtp_profiles(param_1);
  if (psVar4 == (stack_st_SRTP_PROTECTION_PROFILE *)0x0) {
    return 1;
  }
  if (1 < (uint)param_2[1]) {
    puVar12 = (ushort *)*param_2;
    uVar8 = param_2[1] - 2;
    uVar1 = *puVar12;
    param_2[1] = uVar8;
    uVar13 = (uint)(uVar1 >> 8);
    uVar11 = (uVar1 & 0xff) << 8 | uVar13;
    uVar13 = uVar13 & 1;
    *param_2 = (int)(puVar12 + 1);
    if (uVar8 < uVar11) {
      uVar13 = 1;
    }
    if (uVar13 == 0) {
      *param_2 = (int)(puVar12 + 1) + uVar11;
      param_2[1] = uVar8 - uVar11;
      psVar4 = SSL_get_srtp_profiles(param_1);
      param_1[3].mode = 0;
      iVar5 = OPENSSL_sk_num();
      if (uVar11 == 0) {
LAB_000402d8:
        if (param_2[1] == 0) {
          uVar7 = 0x227;
          uVar9 = 0x161;
        }
        else {
          uVar13 = param_2[1] - 1;
          pbVar10 = (byte *)*param_2 + 1;
          uVar8 = (uint)*(byte *)*param_2;
          *param_2 = (int)pbVar10;
          param_2[1] = uVar13;
          if (uVar8 <= uVar13) {
            *param_2 = (int)(pbVar10 + uVar8);
            param_2[1] = uVar13 - uVar8;
            if (uVar13 - uVar8 == 0) {
              return 1;
            }
          }
          uVar7 = 0x22e;
          uVar9 = 0x160;
        }
      }
      else {
        if (uVar11 != 1) {
          iVar2 = uVar11 + 2;
          do {
            iVar3 = iVar2 - uVar11;
            uVar11 = uVar11 - 2;
            uVar1 = *(ushort *)((int)puVar12 + iVar3);
            if (0 < iVar5) {
              unaff_r11 = 0;
            }
            if (0 < iVar5) {
              do {
                uVar6 = OPENSSL_sk_value(psVar4,unaff_r11);
                if (*(uint *)(uVar6 + 4) == ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8))) {
                  param_1[3].mode = uVar6;
                  iVar5 = unaff_r11;
                  break;
                }
                unaff_r11 = unaff_r11 + 1;
              } while (unaff_r11 != iVar5);
            }
            if (uVar11 == 0) goto LAB_000402d8;
          } while (uVar11 != 1);
        }
        uVar7 = 0x20e;
        uVar9 = 0x161;
      }
      goto LAB_00040246;
    }
  }
  uVar7 = 0x202;
  uVar9 = 0x161;
LAB_00040246:
  FUN_00042048(param_1,0x32,0x1d1,uVar9,"ssl/statem/extensions_srvr.c",uVar7);
  return 0;
}
