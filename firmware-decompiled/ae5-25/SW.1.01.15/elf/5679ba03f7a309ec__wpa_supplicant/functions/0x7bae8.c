// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020e90、FUN_0007b102、FUN_0007b17a、FUN_000204c8、FUN_0007c35e，使用字符串 "IKEV2: Adding AUTH payload"，并访问全局量 LAB_0007bc9a，根据条件分支处理。
// 名称：FUN_0007bae8
// 地址：0x7bae8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007bae8(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  void *__dest;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  size_t __n;
  int iVar9;
  size_t __size;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 uVar16;
  int iVar17;
  int *piVar18;
  size_t __n_00;
  int *__src;
  int iVar19;
  void *local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined1 auStack_3c [24];

  iVar17 = *param_1;
  if (iVar17 == 1) {
    iVar17 = FUN_00020e90(param_1[0x9e] + 0x404);
    if (iVar17 == 0) {
      return 0;
    }
    FUN_0007b102(param_1,iVar17,0x23,0x2e,1);
    iVar2 = FUN_00020e90(param_1[0x9e] + 1000);
    if (iVar2 == 0) goto LAB_0007bc9a;
    iVar9 = FUN_0007b17a(param_1,iVar2,0x27);
    if (iVar9 == 0) {
      FUN_000204c8(2,"IKEV2: Adding AUTH payload");
      iVar9 = FUN_0007c35e(param_1[0x8b]);
      if (iVar9 != 0) {
        puVar1 = (undefined1 *)FUN_00020f7a(iVar2,4);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar3 = (undefined1 *)FUN_00020f7a(iVar2,1);
        *puVar3 = 2;
        FUN_00020f7a(iVar2,3);
        iVar7 = param_1[0x8b];
        iVar8 = param_1[0x9d];
        iVar19 = param_1[0x9f];
        iVar10 = param_1[0x9e];
        iVar11 = param_1[0xa1];
        iVar12 = param_1[0xa2];
        iVar13 = param_1[0x45];
        iVar14 = param_1[0xa4];
        iVar15 = param_1[0xa5];
        uVar6 = FUN_00020f7a(iVar2,*(undefined4 *)(iVar9 + 8));
        iVar9 = FUN_0007c6dc(iVar7,iVar19,iVar8,iVar10,0xb,param_1 + 0x8f,0,iVar11,iVar12,
                             param_1 + 5,iVar13,iVar14,iVar15,uVar6);
        if (iVar9 < 0) {
          FUN_000204c8(3,"IKEV2: Could not derive AUTH data");
        }
        else {
          FUN_00020f40(param_1[0x9f]);
          param_1[0x9f] = 0;
          iVar9 = FUN_00020f7a(iVar2,0);
          puVar1[3] = (char)(iVar9 - (int)puVar1);
          puVar1[2] = (char)((uint)(iVar9 - (int)puVar1) >> 8);
          iVar9 = FUN_0007c93c(param_1[0x8c],param_1[0x8a],param_1 + 0x8f,0,iVar17,iVar2,0x24);
          if (iVar9 == 0) {
            FUN_00020f40(iVar2);
            FUN_0007b0f4(1,"IKEV2: Sending message (SA_AUTH)",iVar17);
            *param_1 = 4;
            return iVar17;
          }
        }
      }
    }
  }
  else if (iVar17 == 3) {
    iVar17 = FUN_00020e90(0x404);
    if (iVar17 == 0) {
      return 0;
    }
    if (param_1[0xa7] != 1) {
      FUN_0007b102(param_1,iVar17,0x22,0x29,0);
      iVar2 = FUN_0007b1f0(param_1,iVar17);
      if (iVar2 == 0) {
        *param_1 = 0;
LAB_0007c11c:
        FUN_0007c928(iVar17);
        FUN_0007b0f4(1,"IKEV2: Sending message (Notification)",iVar17);
        return iVar17;
      }
LAB_0007bc9a:
      FUN_00020f40(iVar17);
      return 0;
    }
    iVar2 = FUN_00020e90(100);
    if (iVar2 == 0) goto LAB_0007bc9a;
    FUN_0007b102(param_1,iVar17,0x23,0x2e,1);
    iVar9 = FUN_0007b1f0(param_1,iVar2);
    if ((iVar9 == 0) &&
       (iVar9 = FUN_0007c93c(param_1[0x8c],param_1[0x8a],param_1 + 0x8f,0,iVar17,iVar2,0x29),
       iVar9 == 0)) {
      FUN_00020f40(iVar2);
      *param_1 = 5;
      goto LAB_0007c11c;
    }
  }
  else {
    if (iVar17 != 0) {
      return 0;
    }
    piVar18 = param_1 + 3;
    iVar17 = FUN_000250fc(piVar18,8);
    if (iVar17 != 0) {
      return 0;
    }
    __src = param_1 + 0x46;
    FUN_00020888(2,"IKEV2: IKE_SA Responder\'s SPI",piVar18,8);
    param_1[0x86] = 0x10;
    iVar17 = FUN_000b3ec4(__src);
    if (iVar17 != 0) {
      return 0;
    }
    FUN_00020888(2,"IKEV2: Nr",__src,param_1[0x86]);
    iVar17 = FUN_00020e90(param_1[0x9e] + 0x5f8);
    if (iVar17 == 0) {
      return 0;
    }
    FUN_0007b102(param_1,iVar17,0x22,0x21,0);
    FUN_000204c8(2,"IKEV2: Adding SAr1 payload");
    puVar1 = (undefined1 *)FUN_00020f7a(iVar17,4);
    *puVar1 = 0x22;
    puVar1[1] = 0;
    iVar2 = FUN_00020f7a(iVar17,8);
    *(char *)(iVar2 + 4) = (char)param_1[0x89];
    *(undefined1 *)(iVar2 + 5) = 1;
    *(undefined1 *)(iVar2 + 7) = 4;
    puVar3 = (undefined1 *)FUN_00020f7a(iVar17,8);
    puVar3[4] = 1;
    *puVar3 = 3;
    iVar9 = param_1[0x8c];
    puVar3[6] = (char)((uint)iVar9 >> 8);
    puVar3[7] = (char)iVar9;
    if (param_1[0x8c] == 0xc) {
      FUN_0007b150(iVar17,0x800e);
      FUN_0007b150(iVar17,0x80);
    }
    iVar9 = FUN_00020f7a(iVar17,0);
    puVar3[3] = (char)(iVar9 - (int)puVar3);
    puVar3[2] = (char)((uint)(iVar9 - (int)puVar3) >> 8);
    puVar3 = (undefined1 *)FUN_00020f7a(iVar17,8);
    *puVar3 = 3;
    puVar3[3] = 8;
    puVar3[2] = 0;
    puVar3[4] = 2;
    iVar9 = param_1[0x8b];
    puVar3[6] = (char)((uint)iVar9 >> 8);
    puVar3[7] = (char)iVar9;
    puVar3 = (undefined1 *)FUN_00020f7a(iVar17);
    *puVar3 = 3;
    puVar3[3] = 8;
    puVar3[2] = 0;
    puVar3[4] = 3;
    iVar9 = param_1[0x8a];
    puVar3[6] = (char)((uint)iVar9 >> 8);
    puVar3[7] = (char)iVar9;
    iVar9 = FUN_00020f7a(iVar17);
    *(undefined1 *)(iVar9 + 4) = 4;
    *(undefined1 *)(iVar9 + 3) = 8;
    *(undefined1 *)(iVar9 + 2) = 0;
    iVar8 = param_1[0x8d];
    *(char *)(iVar9 + 6) = (char)((uint)iVar8 >> 8);
    *(char *)(iVar9 + 7) = (char)iVar8;
    iVar9 = FUN_00020f7a(iVar17,0);
    *(char *)(iVar2 + 3) = (char)(iVar9 - iVar2);
    *(char *)(iVar2 + 2) = (char)((uint)(iVar9 - iVar2) >> 8);
    iVar2 = FUN_00020f7a(iVar17,0);
    puVar1[3] = (char)(iVar2 - (int)puVar1);
    puVar1[2] = (char)((uint)(iVar2 - (int)puVar1) >> 8);
    FUN_000204c8(2,"IKEV2: Adding KEr payload");
    iVar2 = FUN_000b3c1c(param_1[0x8e],param_1 + 0x88);
    if (iVar2 == 0) {
      FUN_000204c8(2,"IKEV2: Failed to initialize DH");
      goto LAB_0007bc9a;
    }
    puVar1 = (undefined1 *)FUN_00020f7a(iVar17,4);
    puVar1[1] = 0;
    *puVar1 = 0x28;
    FUN_0007b150(iVar17,(short)param_1[0x8d]);
    FUN_00020f7a(iVar17,2);
    FUN_00020f7a(iVar17,*(int *)(param_1[0x8e] + 0x10) - *(int *)(iVar2 + 4));
    if (*(int *)(iVar2 + 8) != 0) {
      FUN_0007b162(iVar17,*(int *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
    }
    FUN_00020f40(iVar2);
    iVar2 = FUN_00020f7a(iVar17,0);
    puVar1[3] = (char)(iVar2 - (int)puVar1);
    puVar1[2] = (char)((uint)(iVar2 - (int)puVar1) >> 8);
    if (param_1[0xa3] == 1) {
      uVar16 = 0x2e;
    }
    else {
      uVar16 = 0;
    }
    FUN_000204c8(2,"IKEV2: Adding Nr payload");
    puVar1 = (undefined1 *)FUN_00020f7a(iVar17,4);
    puVar1[1] = 0;
    *puVar1 = uVar16;
    FUN_0007b162(iVar17,__src,param_1[0x86]);
    iVar2 = FUN_00020f7a(iVar17,0);
    puVar1[3] = (char)(iVar2 - (int)puVar1);
    puVar1[2] = (char)((uint)(iVar2 - (int)puVar1) >> 8);
    iVar9 = FUN_0007c2f0(param_1[0x8a]);
    puVar4 = (undefined4 *)FUN_0007c35e(param_1[0x8b]);
    iVar8 = FUN_0007c44e(param_1[0x8c]);
    if (((iVar9 == 0) || (puVar4 == (undefined4 *)0x0)) || (iVar8 == 0)) {
      FUN_000204c8(3,"IKEV2: Unsupported proposal");
      goto LAB_0007bd7a;
    }
    iVar2 = FUN_000b3cc0(param_1[0x87],param_1[0x88],param_1[0x8e]);
    if (iVar2 == 0) goto LAB_0007bd7a;
    __n = param_1[0x45];
    __n_00 = param_1[0x86];
    __size = __n + __n_00 + 0x10;
    __dest = malloc(__size);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1 + 5,__n);
      pvVar5 = memcpy((void *)((int)__dest + __n),__src,__n_00);
      *(int *)((int)pvVar5 + __n_00) = param_1[1];
      iVar7 = param_1[2];
      *(int *)((int)pvVar5 + __n_00 + 8) = *piVar18;
      iVar10 = param_1[4];
      *(int *)((int)pvVar5 + __n_00 + 4) = iVar7;
      *(int *)((int)pvVar5 + __n_00 + 0xc) = iVar10;
      iVar10 = *(int *)(param_1[0x8e] + 0x10) - *(int *)(iVar2 + 4);
      iVar7 = iVar10;
      if (iVar10 == 0) {
        iVar7 = 1;
      }
      pvVar5 = (void *)FUN_000252ba(iVar7);
      if (pvVar5 == (void *)0x0) {
        FUN_00020f40(iVar2);
        pvVar5 = __dest;
      }
      else {
        local_48 = *(undefined4 *)(iVar2 + 8);
        local_40 = *(undefined4 *)(iVar2 + 4);
        local_4c = pvVar5;
        local_44 = iVar10;
        iVar7 = FUN_0007c37c(*puVar4,__dest,param_1[0x86] + param_1[0x45],2,&local_4c,&local_44,
                             auStack_3c);
        if (-1 < iVar7) {
          free(pvVar5);
          FUN_00020f40(iVar2);
          FUN_00020f40(param_1[0x87]);
          param_1[0x87] = 0;
          FUN_00020f40(param_1[0x88]);
          param_1[0x88] = 0;
          FUN_000208a8(2,"IKEV2: SKEYSEED",auStack_3c,puVar4[2]);
          iVar2 = FUN_0007caf8(puVar4,iVar9,iVar8,auStack_3c,__dest,__size,param_1 + 0x8f);
          free(__dest);
          if (iVar2 != 0) goto LAB_0007bd7a;
          if (param_1[0xa3] != 1) {
LAB_0007bf2c:
            FUN_0007c928(iVar17);
            FUN_0007b0f4(1,"IKEV2: Sending message (SA_INIT)",iVar17);
            *param_1 = 1;
            FUN_00020f40(param_1[0x9f]);
            iVar2 = FUN_00020fc0(iVar17);
            param_1[0x9f] = iVar2;
            return iVar17;
          }
          iVar2 = FUN_00020e90(param_1[0x9e] + 1000);
          if (iVar2 == 0) goto LAB_0007bc9a;
          iVar9 = FUN_0007b17a(param_1,iVar2,0);
          if ((iVar9 == 0) &&
             (iVar9 = FUN_0007c93c(param_1[0x8c],param_1[0x8a],param_1 + 0x8f,0,iVar17,iVar2,0x24),
             iVar9 == 0)) {
            FUN_00020f40(iVar2);
            goto LAB_0007bf2c;
          }
          goto LAB_0007bdb4;
        }
        FUN_00020f40(iVar2);
        free(__dest);
      }
      free(pvVar5);
      goto LAB_0007bd7a;
    }
  }
LAB_0007bdb4:
  FUN_00020f40(iVar2);
LAB_0007bd7a:
  FUN_00020f40(iVar17);
  return 0;
}
