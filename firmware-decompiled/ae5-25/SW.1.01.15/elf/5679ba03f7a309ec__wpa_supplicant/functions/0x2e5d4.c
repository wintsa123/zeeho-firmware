// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002bf12、FUN_0002be7c、FUN_0002beda、FUN_00020888、malloc，使用字符串 "Invalid attribute in config response"，并访问全局量 LAB_0002e5f0，根据条件分支处理。
// 名称：FUN_0002e5d4
// 地址：0x2e5d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e5d4(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  void *__ptr;
  void *__s1;
  byte *pbVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  size_t __size;
  ushort local_34;
  ushort local_32;
  short local_30;
  ushort local_2e;
  int local_2c;
  int local_28;
  uint local_24;

  *(undefined4 *)(param_1 + 0x50) = 0xff;
  iVar2 = FUN_0002bf12(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4));
  if (iVar2 < 0) {
    pcVar7 = "Invalid attribute in config response";
LAB_0002e5f0:
    FUN_0002be7c(param_1,pcVar7);
    return 0xffffffff;
  }
  iVar2 = FUN_0002beda(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),0x1004,&local_34);
  if ((iVar2 == 0) || (local_34 < 0x10)) {
    pcVar7 = "Missing or invalid required Wrapped Data attribute";
    goto LAB_0002e5f0;
  }
  FUN_00020888(2,"DPP: AES-SIV ciphertext",iVar2);
  __size = local_34 - 0x10;
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  local_2c = *(int *)(param_2 + 8);
  local_28 = (iVar2 + -4) - local_2c;
  FUN_00020888(2,"DDP: AES-SIV AD");
  iVar2 = FUN_000b2b8e(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),iVar2,local_34,1
                       ,&local_2c,&local_28,__ptr);
  if (iVar2 < 0) {
    pcVar7 = "AES-SIV decryption failed";
LAB_0002e670:
    FUN_0002be7c(param_1,pcVar7);
  }
  else {
    FUN_00020888(2,"DPP: AES-SIV cleartext",__ptr,__size);
    iVar2 = FUN_0002bf12(__ptr,__size);
    if (iVar2 < 0) {
      pcVar7 = "Invalid attribute in unwrapped data";
      goto LAB_0002e670;
    }
    __s1 = (void *)FUN_0002beda(__ptr,__size,0x1014,&local_32);
    if ((__s1 == (void *)0x0) || ((uint)local_32 != *(uint *)(*(int *)(param_1 + 0xc) + 0xc))) {
      pcVar7 = "Missing or invalid Enrollee Nonce attribute";
      goto LAB_0002e670;
    }
    FUN_00020888(2,"DPP: Enrollee Nonce",__s1);
    iVar2 = memcmp(__s1,(void *)(param_1 + 0x9e),(uint)local_32);
    if (iVar2 != 0) {
      pcVar7 = "Enrollee Nonce mismatch";
      goto LAB_0002e670;
    }
    pbVar3 = (byte *)FUN_0002beda(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),0x1000,
                                  &local_30);
    if ((pbVar3 == (byte *)0x0) || (local_30 == 0)) {
      pcVar7 = "Missing or invalid required DPP Status attribute";
      goto LAB_0002e670;
    }
    *(uint *)(param_1 + 0x50) = (uint)*pbVar3;
    FUN_000204c8(2,"DPP: Status %u",*pbVar3);
    if (*pbVar3 == 0xc) {
      FUN_000204c8(2,"DPP: Configurator requested CSR");
      iVar2 = FUN_0002beda(__ptr,__size,0x101f,&local_2e);
      if ((iVar2 != 0) && (iVar2 = FUN_000c076c(iVar2,local_2e,&local_24), iVar2 != 0)) {
        FUN_00020888(2,"DPP: CsrAttrs",iVar2,local_24);
        free(*(void **)(param_1 + 0xa9c));
        *(int *)(param_1 + 0xa9c) = iVar2;
        uVar8 = 0xfffffffe;
        *(uint *)(param_1 + 0xaa0) = local_24;
        goto LAB_0002e67a;
      }
      pcVar7 = "Missing or invalid CSR Attributes Request attribute";
      goto LAB_0002e670;
    }
    if (*pbVar3 != 0) {
      pcVar7 = "Configurator rejected configuration";
      goto LAB_0002e670;
    }
    iVar2 = FUN_0002beda(__ptr,__size,0x101a,&local_24);
    if ((iVar2 == 0) || (iVar6 = FUN_00032274(param_1,iVar2,local_24 & 0xffff), -1 < iVar6)) {
      psVar4 = (short *)FUN_0002beda(__ptr,__size,0x100c,&local_2e);
      if (psVar4 == (short *)0x0) {
        if (iVar2 != 0) {
LAB_0002e7d4:
          iVar2 = FUN_0002beda(__ptr,__size,0x101b,&local_30);
          uVar8 = 0;
          if (iVar2 != 0) {
            FUN_000204c8(2,"DPP: Configurator requested connection status result");
            *(undefined4 *)(param_1 + 0xa8c) = 1;
          }
          goto LAB_0002e67a;
        }
        pcVar7 = "Missing required Configuration Object attribute";
        goto LAB_0002e670;
      }
      while( true ) {
        FUN_000208cc(2,"DPP: configurationObject JSON",psVar4,local_2e);
        iVar2 = FUN_0002d82c(param_1,psVar4,local_2e);
        if (iVar2 < 0) break;
        psVar5 = (short *)((uint)(ushort)psVar4[-1] + (int)psVar4);
        while( true ) {
          if ((int)((int)__ptr + (__size - (int)psVar5)) < 4) goto LAB_0002e7d4;
          psVar4 = psVar5 + 2;
          uVar1 = psVar5[1];
          if ((int)((int)__ptr + (__size - (int)psVar4)) < (int)(uint)uVar1) goto LAB_0002e7d4;
          if (*psVar5 == 0x100c) break;
          psVar5 = (short *)((int)psVar4 + (uint)uVar1);
        }
        local_2e = uVar1;
      }
    }
  }
  uVar8 = 0xffffffff;
LAB_0002e67a:
  free(__ptr);
  return uVar8;
}
