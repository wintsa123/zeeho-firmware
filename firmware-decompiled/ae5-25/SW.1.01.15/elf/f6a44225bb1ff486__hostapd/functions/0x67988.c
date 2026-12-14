// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005bbee、FUN_000337a0、FUN_00033848、FUN_000337d8、FUN_00064004，使用字符串 "DPP: Peer did not include Transaction ID"，并访问全局量 LAB_000679be，根据条件分支处理。
// 名称：FUN_00067988
// 地址：0x67988
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00067988(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined1 *puVar1;
  byte *pbVar2;
  int iVar3;
  void *__src;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  short local_48;
  short local_46;
  undefined2 local_44;
  ushort local_42;
  undefined8 local_40;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_40 = 0;
  puVar1 = (undefined1 *)FUN_0005bbee(param_10,param_11,0x1016,&local_48);
  if ((puVar1 == (undefined1 *)0x0) || (local_48 != 1)) {
    pcVar13 = "DPP: Peer did not include Transaction ID";
LAB_000679be:
    FUN_000337a0(2,pcVar13);
    iVar15 = 0;
    iVar14 = 0;
LAB_000679ca:
    iVar3 = 0;
    iVar5 = iVar3;
  }
  else {
    pbVar2 = (byte *)FUN_0005bbee(param_10,param_11,0x1019,&local_46);
    if (((pbVar2 == (byte *)0x0) || (local_46 == 0)) || (*pbVar2 < 2)) {
      pcVar13 = "DPP: Missing or invalid Protocol Version attribute";
      goto LAB_000679be;
    }
    iVar3 = FUN_0005bbee(param_10,param_11,0x100d,&local_44);
    if (iVar3 != 0) {
      FUN_00033848(2,"DPP: I-Connector",iVar3,local_44);
      __src = (void *)FUN_0005bbee(param_10,param_11,0x1022,&local_42);
      if ((__src == (void *)0x0) || (0x20 < local_42)) {
        pcVar13 = "DPP: Missing or invalid C-nonce attribute";
        goto LAB_000679be;
      }
      FUN_000337d8(2,"DPP: C-nonce",__src);
      iVar3 = FUN_00064004(&local_40,param_6,param_7,iVar3,local_44);
      if (iVar3 != 0) {
        pcVar13 = "DPP: Invalid I-Connector";
        goto LAB_000679be;
      }
      iVar14 = FUN_00078802((void *)local_40,local_40._4_4_);
      iVar15 = FUN_0005f19c(param_3);
      if (((iVar14 == 0) || (iVar15 == 0)) || (iVar3 = FUN_0005f03c(iVar15,iVar14,1), iVar3 == 0)) {
        pcVar13 = "DPP: I-Connector does not include compatible group netrole with own connector";
      }
      else {
        piVar4 = (int *)FUN_00078d70(iVar14,"expiry");
        if (((piVar4 == (int *)0x0) || (*piVar4 != 3)) ||
           (iVar3 = FUN_0005d1f8(piVar4[3],0), iVar3 == 0)) {
          piVar4 = (int *)FUN_00078d70(iVar14,"netAccessKey");
          if ((piVar4 != (int *)0x0) && (*piVar4 == 1)) {
            iVar3 = FUN_0005c458(param_1,param_2);
            if (iVar3 == 0) {
              return 0;
            }
            *(undefined4 *)(iVar3 + 0x44) = 1;
            *(undefined1 *)(iVar3 + 0x37c) = 1;
            iVar5 = FUN_0005c148(iVar3,param_8,0);
            if (-1 < iVar5) {
              *(undefined1 *)(iVar3 + 0xa98) = *puVar1;
              *(byte *)(iVar3 + 8) = *pbVar2;
              FUN_000337a0(2,"DPP: Peer protocol version %u");
              memcpy((void *)(iVar3 + 0xbe),__src,(uint)local_42);
              iVar5 = FUN_00064be8(iVar3,param_4,param_5,piVar4);
              if (-1 < iVar5) {
                if ((uint)local_42 == *(uint *)(*(int *)(iVar3 + 0xc) + 0xc)) {
                  iVar5 = FUN_0005ed1c(10,0,0);
                  if (iVar5 == 0) goto LAB_000679cc;
                  iVar6 = FUN_00033cfc(*(int *)(iVar5 + 4) +
                                       *(int *)(*(int *)(iVar3 + 0xc) + 0xc) + 8);
                  if (iVar6 == 0) {
LAB_00067d8a:
                    iVar7 = 0;
                    iVar9 = 0;
LAB_00067d90:
                    iVar10 = -1;
                    FUN_00033dac(iVar9);
                  }
                  else {
                    FUN_00067478(iVar6,0x1022);
                    FUN_00067478(iVar6,*(undefined2 *)(*(int *)(iVar3 + 0xc) + 0xc));
                    FUN_00067498(iVar6,(void *)(iVar3 + 0xbe),
                                 *(undefined4 *)(*(int *)(iVar3 + 0xc) + 0xc));
                    FUN_00067478(iVar6,0x101c);
                    FUN_00067478(iVar6,*(undefined2 *)(iVar5 + 4));
                    FUN_00067498(iVar6,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 4));
                    iVar7 = FUN_000763b0(*(undefined4 *)(iVar3 + 0xe4),0);
                    if (iVar7 == 0) goto LAB_00067d8a;
                    sVar8 = strlen(param_3);
                    iVar9 = FUN_0005bba0(0x10,*(int *)(iVar7 + 4) +
                                              *(int *)(*(int *)(iVar3 + 0xc) + 0xc) + 0x2a +
                                              *(int *)(iVar6 + 4) + sVar8);
                    if (iVar9 == 0) goto LAB_00067d90;
                    iVar10 = FUN_00033de6(iVar9,0);
                    FUN_00067478(iVar9,0x1016);
                    FUN_00067478(iVar9,1);
                    FUN_0006748a(iVar9,*(undefined1 *)(iVar3 + 0xa98));
                    FUN_00067478(iVar9,0x1019);
                    FUN_00067478(iVar9,1);
                    FUN_0006748a(iVar9,(undefined1)DAT_000d01c4);
                    FUN_00067478(iVar9,0x100d);
                    sVar8 = strlen(param_3);
                    FUN_00067478(iVar9,sVar8 & 0xffff);
                    sVar8 = strlen(param_3);
                    FUN_00067498(iVar9,param_3,sVar8);
                    FUN_00067478(iVar9,0x1014);
                    FUN_00067478(iVar9,*(undefined2 *)(*(int *)(iVar3 + 0xc) + 0xc));
                    FUN_00067498(iVar9,iVar3 + 0x9e,*(undefined4 *)(*(int *)(iVar3 + 0xc) + 0xc));
                    FUN_00067478(iVar9,0x1009);
                    FUN_00067478(iVar9,*(undefined2 *)(iVar7 + 4));
                    FUN_00067498(iVar9,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 4));
                    iVar11 = FUN_00033de6(iVar9,0);
                    local_30 = *(int *)(iVar9 + 8) + 2;
                    local_38 = 6;
                    FUN_000337d8(2,"DDP: AES-SIV AD[0]");
                    local_34 = iVar11 - iVar10;
                    local_2c = iVar10;
                    FUN_000337d8(2,"DDP: AES-SIV AD[1]",iVar10);
                    FUN_00067478(iVar9,0x1004);
                    FUN_00067478(iVar9,*(int *)(iVar6 + 4) + 0x10U & 0xffff);
                    uVar12 = FUN_00033de6(iVar9,*(int *)(iVar6 + 4) + 0x10);
                    FUN_000674b4("DPP: AES-SIV cleartext",iVar6);
                    iVar10 = FUN_00076b64(iVar3 + 0x2e8,*(undefined4 *)(*(int *)(iVar3 + 0xc) + 4),
                                          *(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 4),2,
                                          &local_30,&local_38,uVar12);
                    if (iVar10 < 0) goto LAB_00067d90;
                    FUN_000674b4("DPP: Reconfig Authentication Response frame attributes",iVar9);
                    FUN_00033dac(*(undefined4 *)(iVar3 + 0xfc));
                    *(int *)(iVar3 + 0xfc) = iVar9;
                    iVar10 = 0;
                  }
                  FUN_00033dac(iVar6);
                  FUN_00033dac(iVar7);
                  if (iVar10 == 0) goto LAB_00067d6a;
                  goto LAB_000679cc;
                }
                FUN_000337a0(2,"DPP: Unexpected C-nonce length %u (curve nonce len %zu)");
              }
            }
            iVar5 = 0;
            goto LAB_000679cc;
          }
          pcVar13 = "DPP: No netAccessKey object found";
        }
        else {
          pcVar13 = "DPP: I-Connector (netAccessKey) has expired";
        }
      }
      FUN_000337a0(2,pcVar13);
      goto LAB_000679ca;
    }
    FUN_000337a0(2,"DPP: Missing I-Connector attribute");
    iVar3 = 0;
    iVar5 = 0;
    iVar14 = 0;
    iVar15 = 0;
  }
LAB_000679cc:
  FUN_0005cec4(iVar3);
  iVar3 = 0;
LAB_00067d6a:
  free((void *)local_40);
  FUN_000787d8(iVar14);
  FUN_000787d8(iVar15);
  FUN_00033dac(iVar5);
  return iVar3;
}
