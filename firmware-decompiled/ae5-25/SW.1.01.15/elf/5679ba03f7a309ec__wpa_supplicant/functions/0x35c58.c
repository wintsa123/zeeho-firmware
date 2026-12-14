// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002beda、FUN_000350b6、FUN_00020888、malloc、FUN_000b2b8e，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB_00035d56，根据条件分支处理。
// 名称：FUN_00035c58
// 地址：0x35c58
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00035c58(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__s1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__ptr;
  undefined4 uVar6;
  size_t __size;
  int iVar7;
  bool bVar8;
  undefined1 local_d7;
  ushort local_d6;
  ushort local_d4;
  ushort local_d2;
  undefined4 local_d0;
  int local_cc;
  undefined1 *local_c8;
  uint local_bc [4];
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [72];

  local_d2 = 0;
  iVar7 = *(int *)(param_1[2] + 0xf0);
  if ((((*(byte *)(param_1 + 1) & 6) == 2) && ((uint)param_1[0x3e] < 5)) &&
     ((int)((uint)*(byte *)(param_1 + 1) << 0x1f) < 0)) {
    iVar3 = FUN_0002beda(param_3,param_4,0x1004,&local_d6);
    if ((iVar3 == 0) || (local_d6 < 0x10)) {
      FUN_000350b6(*param_1,"Missing or invalid required Wrapped Data attribute");
    }
    else {
      FUN_00020888(2,"DPP: AES-SIV ciphertext",iVar3);
      __size = local_d6 - 0x10;
      __ptr = malloc(__size);
      if (__ptr != (void *)0x0) {
        local_c8 = &local_d7;
        local_d7 = 1;
        local_bc[1] = 1;
        local_bc[0] = 6;
        local_cc = param_2;
        FUN_00020888(2,"DDP: AES-SIV AD[0]",param_2);
        FUN_00020888(2,"DDP: AES-SIV AD[1]",local_c8,local_bc[1]);
        iVar3 = FUN_000b2b8e(param_1 + 0x2b,*(undefined4 *)(iVar7 + 4),iVar3,local_d6,2,&local_cc,
                             local_bc,__ptr);
        if (iVar3 < 0) {
          FUN_000350b6(*param_1,"AES-SIV decryption failed - possible PKEX code mismatch");
          param_1[0x3e] = param_1[0x3e] + 1;
LAB_00035d56:
          iVar3 = 0;
          iVar4 = 0;
          iVar5 = iVar3;
        }
        else {
          FUN_00020888(2,"DPP: AES-SIV cleartext",__ptr,__size);
          iVar3 = FUN_0002bf12(__ptr,__size);
          if (iVar3 < 0) {
            FUN_000350b6(*param_1,"Invalid attribute in unwrapped data");
            goto LAB_00035d56;
          }
          iVar3 = FUN_0002beda(__ptr,__size,0x100f,&local_d4);
          if ((iVar3 == 0) || ((uint)local_d4 != *(int *)(iVar7 + 0x10) * 2)) {
            FUN_000350b6(*param_1,"No valid peer bootstrapping key found");
            goto LAB_00035d56;
          }
          iVar3 = FUN_00032f50(param_1[8],iVar3);
          param_1[0x3b] = iVar3;
          if (iVar3 == 0) {
            FUN_000350b6(*param_1,"Peer bootstrapping key is invalid");
            iVar3 = 0;
            iVar4 = 0;
            iVar5 = 0;
          }
          else {
            FUN_00032d88("DPP: Peer bootstrap public key",iVar3);
            iVar3 = FUN_000331f8(param_1[8],param_1[0x3b],auStack_6c,&local_d0);
            if (iVar3 < 0) goto LAB_00035d56;
            FUN_000208a8(2,"DPP: ECDH shared secret (L.x)",auStack_6c,local_d0);
            iVar4 = FUN_000b2314(param_1[0x3b],0);
            iVar5 = FUN_000b2314(param_1[8],0);
            iVar3 = FUN_000b2314(param_1[9],0);
            if (((iVar4 != 0) && (iVar5 != 0)) && (iVar3 != 0)) {
              bVar8 = -1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1c);
              if (bVar8) {
                local_cc = (int)param_1 + 0x12;
                local_bc[0] = 6;
              }
              uVar2 = (uint)bVar8;
              local_bc[uVar2 - 4] = *(uint *)(iVar4 + 8);
              local_bc[uVar2] = *(uint *)(iVar4 + 4) >> 1;
              local_bc[uVar2 - 3] = *(uint *)(iVar5 + 8);
              local_bc[uVar2 + 1] = *(uint *)(iVar5 + 4) >> 1;
              local_bc[uVar2 - 2] = *(uint *)(iVar3 + 8);
              local_bc[uVar2 + 2] = *(uint *)(iVar3 + 4) >> 1;
              iVar1 = FUN_00032e3e(*(undefined4 *)(iVar7 + 4),auStack_6c,local_d0,uVar2 + 3,
                                   &local_cc,local_bc,auStack_ac);
              if (-1 < iVar1) {
                __s1 = (void *)FUN_0002beda(__ptr,__size,0x100b,&local_d2);
                if (((__s1 != (void *)0x0) && ((uint)local_d2 == *(uint *)(iVar7 + 4))) &&
                   (iVar1 = memcmp(__s1,auStack_ac,(uint)local_d2), iVar1 == 0)) {
                  FUN_000204c8(2,"DPP: Valid v (R-Auth tag) received");
                  uVar6 = 0;
                  goto LAB_00035c88;
                }
                FUN_000350b6(*param_1,"No valid v (R-Auth tag) found");
                FUN_00020888(2,"DPP: Calculated v\'",auStack_ac,*(undefined4 *)(iVar7 + 4));
                FUN_00020888(2,"DPP: Received v",__s1,local_d2);
                param_1[0x3e] = param_1[0x3e] + 1;
              }
            }
          }
        }
        uVar6 = 0xffffffff;
        goto LAB_00035c88;
      }
    }
  }
  iVar3 = 0;
  uVar6 = 0xffffffff;
  iVar5 = 0;
  iVar4 = 0;
  __ptr = (void *)0x0;
LAB_00035c88:
  FUN_00020f40(iVar4);
  FUN_00020f40(iVar5);
  FUN_00020f40(iVar3);
  free(__ptr);
  return uVar6;
}
