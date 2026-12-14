// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002c708、FUN_0002cf3c、FUN_000252ba、FUN_00033350、FUN_0002c61c，使用字符串 "DPP: Auto-generated own bootstrapping key inf…"，并访问全局量 LAB_00030e02，根据条件分支处理。
// 名称：FUN_00030d6c
// 地址：0x30d6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00030d6c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,byte param_5,
                int param_6,undefined4 param_7,undefined2 param_8)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  size_t __n;
  void *__src;
  undefined4 local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  int local_94;
  undefined2 local_90;
  undefined2 local_8e;
  undefined1 auStack_8c [21];
  undefined1 auStack_77 [19];
  undefined1 local_64 [64];

  iVar2 = FUN_0002c708();
  if (iVar2 == 0) {
    return 0;
  }
  if ((*(int *)(param_3 + 0xfc) == 0) || (iVar3 = FUN_0002cf3c(), -1 < iVar3)) {
    *(byte *)(iVar2 + 0x37c) = param_5;
    *(undefined4 *)(iVar2 + 0x368) = 1;
    *(undefined4 *)(iVar2 + 0x36c) = 1;
    *(uint *)(iVar2 + 0x380) = (param_5 & 3) >> 1;
    uVar7 = *(undefined4 *)(param_3 + 0xf0);
    *(int *)(iVar2 + 0x10) = param_3;
    *(int *)(iVar2 + 0x14) = param_4;
    *(undefined4 *)(iVar2 + 0xc) = uVar7;
    if (param_4 == 0) {
      iVar3 = FUN_000252ba(0x100);
      if (iVar3 != 0) {
        iVar8 = *(int *)(iVar2 + 0x10);
        *(undefined4 *)(iVar3 + 0xc) = 0;
        iVar8 = FUN_00033350(iVar3,**(undefined4 **)(iVar8 + 0xf0),0,0);
        if ((-1 < iVar8) && (iVar8 = FUN_0002c61c(iVar3), -1 < iVar8)) {
          FUN_000204c8(2,"DPP: Auto-generated own bootstrapping key info: URI %s",
                       *(undefined4 *)(iVar3 + 0x10));
          *(int *)(iVar2 + 0x14) = iVar3;
          *(int *)(iVar2 + 0x18) = iVar3;
          goto LAB_00030e02;
        }
        FUN_0002bf9c(iVar3);
        iVar3 = 0;
        goto LAB_00030dd4;
      }
      goto LAB_00030de6;
    }
LAB_00030e02:
    iVar3 = FUN_0002c424(iVar2,param_6,param_7,param_8);
    if (iVar3 < 0) goto LAB_00030de6;
    __src = (void *)(iVar2 + 0x5e);
    __n = *(size_t *)(*(int *)(iVar2 + 0xc) + 0xc);
    uVar1 = *(undefined2 *)(*(int *)(iVar2 + 0xc) + 0xc);
    iVar3 = FUN_000b3ec4(__src,__n);
    if (iVar3 != 0) {
      FUN_000204c8(5,"DPP: Failed to generate I-nonce");
      goto LAB_00030de6;
    }
    FUN_00020888(2,"DPP: I-nonce",__src,__n);
    iVar3 = FUN_00032f84(*(undefined4 *)(iVar2 + 0xc));
    *(int *)(iVar2 + 0xe4) = iVar3;
    if ((iVar3 == 0) || (iVar3 = FUN_000b2314(iVar3,0), iVar3 == 0)) goto LAB_00030de6;
    iVar9 = iVar2 + 400;
    iVar8 = FUN_000331f8(*(undefined4 *)(iVar2 + 0xe4),
                         *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0xac),iVar9,&local_a4);
    if (-1 < iVar8) {
      *(undefined4 *)(iVar2 + 0x18c) = local_a4;
      FUN_000208a8(2,"DPP: ECDH shared secret (M.x)",iVar9);
      *(undefined4 *)(iVar2 + 0x1d4) = *(undefined4 *)(iVar2 + 0x18c);
      iVar8 = FUN_00033010(iVar9,*(undefined4 *)(iVar2 + 0x18c),iVar2 + 0x268,
                           *(undefined4 *)(*(int *)(iVar2 + 0xc) + 4));
      if (-1 < iVar8) {
        iVar8 = *(int *)(iVar2 + 0x10);
        iVar9 = *(int *)(iVar2 + 0x14);
        if ((param_6 == 0) ||
           ((*(int *)(iVar2 + 0x178) == 1 && (*(int *)(iVar2 + 0x100) == param_6)))) {
          iVar6 = *(int *)(iVar3 + 4) + 0x89;
          param_6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar3 + 4) + 0x8f;
        }
        iVar6 = FUN_0002be8c(0,iVar6 + 5);
        if (iVar6 == 0) {
          *(undefined4 *)(iVar2 + 0xf0) = 0;
        }
        else {
          iVar4 = FUN_00020f7a(iVar6,0);
          FUN_0002c3f0(iVar6,iVar8 + 0xb0);
          FUN_0003025c(iVar6,iVar9 + 0xb0);
          FUN_000301cc(iVar6,0x1003);
          FUN_000301cc(iVar6,*(undefined2 *)(iVar3 + 4));
          if (*(int *)(iVar3 + 8) != 0) {
            FUN_00030244(iVar6,*(int *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4));
          }
          if (param_6 != 0) {
            iVar8 = FUN_000c3c38(param_6,0,0,&local_90,local_64);
            if (iVar8 == 5) {
              FUN_000204c8(3,"DPP: Unsupported negotiation frequency request: %d",param_6);
              FUN_00020f40(iVar6);
              *(undefined4 *)(iVar2 + 0xf0) = 0;
              goto LAB_00030dd4;
            }
            FUN_000301cc(iVar6,0x1018);
            FUN_000301cc(iVar6,2);
            puVar5 = (undefined1 *)FUN_00020f7a(iVar6,1);
            *puVar5 = (undefined1)local_90;
            puVar5 = (undefined1 *)FUN_00020f7a(iVar6,1);
            *puVar5 = local_64[0];
          }
          FUN_000301cc(iVar6,0x1019);
          FUN_000301cc(iVar6,1);
          puVar5 = (undefined1 *)FUN_00020f7a(iVar6,1);
          *puVar5 = 2;
          local_90 = 0x1005;
          local_8e = uVar1;
          memcpy(auStack_8c,__src,__n);
          auStack_8c[__n + 1] = 0x10;
          auStack_8c[__n] = 6;
          auStack_8c[__n + 2] = 1;
          auStack_8c[__n + 3] = 0;
          *(undefined1 *)(iVar2 + 0xde) = *(undefined1 *)(iVar2 + 0x37c);
          auStack_8c[__n + 4] = *(undefined1 *)(iVar2 + 0x37c);
          puVar5 = auStack_8c + (__n - (int)&local_90) + 5;
          iVar8 = FUN_00020f7a(iVar6,0);
          local_a0 = *(int *)(iVar6 + 8) + 2;
          local_98 = 6;
          FUN_00020888(2,"DDP: AES-SIV AD[0]");
          local_94 = iVar8 - iVar4;
          local_9c = iVar4;
          FUN_00020888(2,"DDP: AES-SIV AD[1]",iVar4);
          FUN_00020888(2,"DPP: AES-SIV cleartext",&local_90,puVar5);
          iVar8 = FUN_000b2ac8(iVar2 + 0x268,*(undefined4 *)(*(int *)(iVar2 + 0xc) + 4),&local_90,
                               puVar5,2,&local_a0,&local_98,local_64);
          if (-1 < iVar8) {
            puVar5 = puVar5 + 0x10;
            FUN_00020888(2,"DPP: AES-SIV ciphertext",local_64,puVar5);
            FUN_000301cc(iVar6,0x1004);
            FUN_000301cc(iVar6,(uint)puVar5 & 0xffff);
            FUN_00030244(iVar6,local_64,puVar5);
            FUN_00030290("DPP: Authentication Request frame attributes",iVar6);
            *(int *)(iVar2 + 0xf0) = iVar6;
            goto LAB_00031088;
          }
          FUN_00020f40(iVar6);
          *(undefined4 *)(iVar2 + 0xf0) = 0;
        }
      }
    }
  }
  else {
LAB_00030de6:
    iVar3 = 0;
  }
LAB_00030dd4:
  FUN_0002d0bc(iVar2);
  iVar2 = 0;
LAB_00031088:
  FUN_00020f40(iVar3);
  return iVar2;
}
