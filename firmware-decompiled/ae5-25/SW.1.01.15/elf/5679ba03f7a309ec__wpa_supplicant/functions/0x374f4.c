// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002beda、FUN_00020888、FUN_000204c8、malloc、FUN_000b2b8e，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB_0003770e，根据条件分支处理。
// 名称：FUN_000374f4
// 地址：0x374f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000374f4(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  byte *pbVar5;
  char *pcVar6;
  void *__size;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  short local_3e;
  short local_3c;
  ushort local_3a;
  ushort local_38;
  ushort local_36;
  short local_34;
  short local_32;
  undefined4 local_30;
  int local_2c;
  undefined4 uStack_28;
  int local_24;

  if ((*(int *)(param_1 + 0x44) != 0) && (*(int *)(param_1 + 0x380) == 0)) {
    iVar2 = FUN_0002beda(param_3,param_4,0x1004,&local_3a);
    if ((iVar2 == 0) || (local_3a < 0x10)) {
      pcVar6 = "Missing or invalid required Wrapped Data attribute";
    }
    else {
      iVar9 = (iVar2 + -4) - param_3;
      FUN_00020888(1,"DPP: Wrapped Data",iVar2);
      pcVar6 = (char *)FUN_0002beda(param_3,iVar9,0x1000,&local_32);
      if ((pcVar6 == (char *)0x0) || (local_32 == 0)) {
        pcVar6 = "Missing or invalid required DPP Status attribute";
      }
      else {
        FUN_000204c8(2,"DPP: Status %u",*pcVar6);
        if (*pcVar6 == '\0') {
          uStack_28 = 6;
          local_30 = param_2;
          local_2c = param_3;
          local_24 = iVar9;
          FUN_00020888(2,"DDP: AES-SIV AD[0]",param_2);
          FUN_00020888(2,"DDP: AES-SIV AD[1]",local_2c,local_24);
          FUN_00020888(2,"DPP: AES-SIV ciphertext",iVar2,local_3a);
          __size = (void *)(local_3a - 0x10);
          pvVar3 = malloc((size_t)__size);
          if (pvVar3 != (void *)0x0) {
            iVar2 = FUN_000b2b8e(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),iVar2,
                                 (uint)local_3a,2,&local_30,&uStack_28,pvVar3);
            if (iVar2 < 0) {
              pcVar6 = "AES-SIV decryption failed";
            }
            else {
              FUN_00020888(2,"DPP: AES-SIV cleartext",pvVar3,__size);
              iVar2 = FUN_0002bf12(pvVar3,__size);
              if (iVar2 < 0) {
                pcVar6 = "Invalid attribute in unwrapped data";
              }
              else {
                pcVar6 = (char *)FUN_0002beda(pvVar3,__size,0x1016,&local_3e);
                if (((pcVar6 == (char *)0x0) || (local_3e != 1)) ||
                   (*pcVar6 != *(char *)(param_1 + 0xa98))) {
                  pcVar6 = "Peer did not include valid Transaction ID";
                }
                else {
                  pcVar6 = (char *)FUN_0002beda(pvVar3,__size,0x1019,&local_3c);
                  if (((pcVar6 == (char *)0x0) || (local_3c == 0)) || (*pcVar6 != '\x02')) {
                    pcVar6 = "Missing or invalid Protocol Version attribute";
                  }
                  else {
                    pvVar4 = (void *)FUN_0002beda(pvVar3,__size,0x1022,&local_38);
                    if (((pvVar4 == (void *)0x0) ||
                        (uVar8 = (uint)local_38, uVar8 != *(uint *)(*(int *)(param_1 + 0xc) + 0xc)))
                       || (iVar2 = memcmp(pvVar4,(void *)(param_1 + 0xbe),uVar8), iVar2 != 0)) {
                      pcVar6 = "Missing or invalid C-nonce";
                    }
                    else {
                      FUN_00020888(2,"DPP: C-nonce",pvVar4,uVar8);
                      pvVar4 = (void *)FUN_0002beda(pvVar3,__size,0x1014,&local_36);
                      if (((pvVar4 == (void *)0x0) ||
                          (uVar8 = (uint)local_36, uVar8 != *(uint *)(*(int *)(param_1 + 0xc) + 0xc)
                          )) || (iVar2 = memcmp(pvVar4,(void *)(param_1 + 0x9e),uVar8), iVar2 != 0))
                      {
                        pcVar6 = "Missing or invalid E-nonce";
                      }
                      else {
                        FUN_00020888(2,"DPP: E-nonce",pvVar4,uVar8);
                        pbVar5 = (byte *)FUN_0002beda(pvVar3,__size,0x101d,&local_34);
                        if ((pbVar5 != (byte *)0x0) && (local_34 != 0)) {
                          bVar1 = *pbVar5;
                          FUN_000204c8(2,"DPP: Reconfig Flags connectorKey=%u",bVar1 & 1);
                          *(uint *)(param_1 + 0x48) = bVar1 & 1;
                          *(undefined1 *)(param_1 + 0x398) = 1;
                          uVar7 = 0;
                          goto LAB_0003770e;
                        }
                        pcVar6 = "Missing or invalid Reconfig-Flags";
                      }
                    }
                  }
                }
              }
            }
            FUN_0002be7c(param_1,pcVar6);
          }
          uVar7 = 0xffffffff;
          goto LAB_0003770e;
        }
        pcVar6 = "Reconfiguration did not complete successfully";
      }
    }
    FUN_0002be7c(param_1,pcVar6);
  }
  __size = (void *)0x0;
  uVar7 = 0xffffffff;
  pvVar3 = __size;
LAB_0003770e:
  FUN_000202fa(pvVar3,__size);
  return uVar7;
}
