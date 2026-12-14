// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002beda、FUN_000204c8、FUN_000208cc、FUN_00020888、FUN_00033874，使用字符串 "DPP: Peer did not include Transaction ID"，并访问全局量 LAB_00036c0a，根据条件分支处理。
// 名称：FUN_00036bd4
// 地址：0x36bd4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00036bd4(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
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
  puVar1 = (undefined1 *)FUN_0002beda(param_10,param_11,0x1016,&local_48);
  if ((puVar1 == (undefined1 *)0x0) || (local_48 != 1)) {
    pcVar13 = "DPP: Peer did not include Transaction ID";
LAB_00036c0a:
    FUN_000204c8(2,pcVar13);
    iVar15 = 0;
    iVar14 = 0;
LAB_00036c16:
    iVar3 = 0;
    iVar5 = iVar3;
  }
  else {
    pbVar2 = (byte *)FUN_0002beda(param_10,param_11,0x1019,&local_46);
    if (((pbVar2 == (byte *)0x0) || (local_46 == 0)) || (*pbVar2 < 2)) {
      pcVar13 = "DPP: Missing or invalid Protocol Version attribute";
      goto LAB_00036c0a;
    }
    iVar3 = FUN_0002beda(param_10,param_11,0x100d,&local_44);
    if (iVar3 != 0) {
      FUN_000208cc(2,"DPP: I-Connector",iVar3,local_44);
      __src = (void *)FUN_0002beda(param_10,param_11,0x1022,&local_42);
      if ((__src == (void *)0x0) || (0x20 < local_42)) {
        pcVar13 = "DPP: Missing or invalid C-nonce attribute";
        goto LAB_00036c0a;
      }
      FUN_00020888(2,"DPP: C-nonce",__src);
      iVar3 = FUN_00033874(&local_40,param_6,param_7,iVar3,local_44);
      if (iVar3 != 0) {
        pcVar13 = "DPP: Invalid I-Connector";
        goto LAB_00036c0a;
      }
      iVar14 = FUN_000c7ee6((void *)local_40,local_40._4_4_);
      iVar15 = FUN_0002f21c(param_3);
      if (((iVar14 == 0) || (iVar15 == 0)) || (iVar3 = FUN_0002f0bc(iVar15,iVar14,1), iVar3 == 0)) {
        pcVar13 = "DPP: I-Connector does not include compatible group netrole with own connector";
      }
      else {
        piVar4 = (int *)FUN_000c8454(iVar14,"expiry");
        if (((piVar4 == (int *)0x0) || (*piVar4 != 3)) ||
           (iVar3 = FUN_0002d3d8(piVar4[3],0), iVar3 == 0)) {
          piVar4 = (int *)FUN_000c8454(iVar14,"netAccessKey");
          if ((piVar4 != (int *)0x0) && (*piVar4 == 1)) {
            iVar3 = FUN_0002c708(param_1,param_2);
            if (iVar3 == 0) {
              return 0;
            }
            *(undefined4 *)(iVar3 + 0x44) = 1;
            *(undefined1 *)(iVar3 + 0x37c) = 1;
            iVar5 = FUN_0002c424(iVar3,param_8,0);
            if (-1 < iVar5) {
              *(undefined1 *)(iVar3 + 0xa98) = *puVar1;
              *(byte *)(iVar3 + 8) = *pbVar2;
              FUN_000204c8(2,"DPP: Peer protocol version %u");
              memcpy((void *)(iVar3 + 0xbe),__src,(uint)local_42);
              iVar5 = FUN_00034458(iVar3,param_4,param_5,piVar4);
              if (-1 < iVar5) {
                if ((uint)local_42 == *(uint *)(*(int *)(iVar3 + 0xc) + 0xc)) {
                  iVar5 = FUN_0002ed9c(10,0,0);
                  if (iVar5 == 0) goto LAB_00036c18;
                  iVar6 = FUN_00020e90(*(int *)(iVar5 + 4) +
                                       *(int *)(*(int *)(iVar3 + 0xc) + 0xc) + 8);
                  if (iVar6 == 0) {
LAB_00036fd4:
                    iVar7 = 0;
                    iVar9 = 0;
LAB_00036fda:
                    iVar10 = -1;
                    FUN_00020f40(iVar9);
                  }
                  else {
                    FUN_000366cc(iVar6,0x1022);
                    FUN_000366cc(iVar6,*(undefined2 *)(*(int *)(iVar3 + 0xc) + 0xc));
                    FUN_000366ec(iVar6,(void *)(iVar3 + 0xbe),
                                 *(undefined4 *)(*(int *)(iVar3 + 0xc) + 0xc));
                    FUN_000366cc(iVar6,0x101c);
                    FUN_000366cc(iVar6,*(undefined2 *)(iVar5 + 4));
                    FUN_000366ec(iVar6,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 4));
                    iVar7 = FUN_000b2314(*(undefined4 *)(iVar3 + 0xe4),0);
                    if (iVar7 == 0) goto LAB_00036fd4;
                    sVar8 = strlen(param_3);
                    iVar9 = FUN_0002be8c(0x10,*(int *)(iVar7 + 4) +
                                              *(int *)(*(int *)(iVar3 + 0xc) + 0xc) + 0x2a +
                                              *(int *)(iVar6 + 4) + sVar8);
                    if (iVar9 == 0) goto LAB_00036fda;
                    iVar10 = FUN_00020f7a(iVar9,0);
                    FUN_000366cc(iVar9,0x1016);
                    FUN_000366cc(iVar9,1);
                    FUN_000366de(iVar9,*(undefined1 *)(iVar3 + 0xa98));
                    FUN_000366cc(iVar9,0x1019);
                    FUN_000366cc(iVar9,1);
                    FUN_000366de(iVar9,2);
                    FUN_000366cc(iVar9,0x100d);
                    sVar8 = strlen(param_3);
                    FUN_000366cc(iVar9,sVar8 & 0xffff);
                    sVar8 = strlen(param_3);
                    FUN_000366ec(iVar9,param_3,sVar8);
                    FUN_000366cc(iVar9,0x1014);
                    FUN_000366cc(iVar9,*(undefined2 *)(*(int *)(iVar3 + 0xc) + 0xc));
                    FUN_000366ec(iVar9,iVar3 + 0x9e,*(undefined4 *)(*(int *)(iVar3 + 0xc) + 0xc));
                    FUN_000366cc(iVar9,0x1009);
                    FUN_000366cc(iVar9,*(undefined2 *)(iVar7 + 4));
                    FUN_000366ec(iVar9,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 4));
                    iVar11 = FUN_00020f7a(iVar9,0);
                    local_30 = *(int *)(iVar9 + 8) + 2;
                    local_38 = 6;
                    FUN_00020888(2,"DDP: AES-SIV AD[0]");
                    local_34 = iVar11 - iVar10;
                    local_2c = iVar10;
                    FUN_00020888(2,"DDP: AES-SIV AD[1]",iVar10);
                    FUN_000366cc(iVar9,0x1004);
                    FUN_000366cc(iVar9,*(int *)(iVar6 + 4) + 0x10U & 0xffff);
                    uVar12 = FUN_00020f7a(iVar9,*(int *)(iVar6 + 4) + 0x10);
                    FUN_00036708("DPP: AES-SIV cleartext",iVar6);
                    iVar10 = FUN_000b2ac8(iVar3 + 0x2e8,*(undefined4 *)(*(int *)(iVar3 + 0xc) + 4),
                                          *(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 4),2,
                                          &local_30,&local_38,uVar12);
                    if (iVar10 < 0) goto LAB_00036fda;
                    FUN_00036708("DPP: Reconfig Authentication Response frame attributes",iVar9);
                    FUN_00020f40(*(undefined4 *)(iVar3 + 0xfc));
                    *(int *)(iVar3 + 0xfc) = iVar9;
                    iVar10 = 0;
                  }
                  FUN_00020f40(iVar6);
                  FUN_00020f40(iVar7);
                  if (iVar10 == 0) goto LAB_00036fb4;
                  goto LAB_00036c18;
                }
                FUN_000204c8(2,"DPP: Unexpected C-nonce length %u (curve nonce len %zu)");
              }
            }
            iVar5 = 0;
            goto LAB_00036c18;
          }
          pcVar13 = "DPP: No netAccessKey object found";
        }
        else {
          pcVar13 = "DPP: I-Connector (netAccessKey) has expired";
        }
      }
      FUN_000204c8(2,pcVar13);
      goto LAB_00036c16;
    }
    FUN_000204c8(2,"DPP: Missing I-Connector attribute");
    iVar3 = 0;
    iVar5 = 0;
    iVar14 = 0;
    iVar15 = 0;
  }
LAB_00036c18:
  FUN_0002d0bc(iVar3);
  iVar3 = 0;
LAB_00036fb4:
  free((void *)local_40);
  FUN_000c7ebc(iVar14);
  FUN_000c7ebc(iVar15);
  FUN_00020f40(iVar5);
  return iVar3;
}
