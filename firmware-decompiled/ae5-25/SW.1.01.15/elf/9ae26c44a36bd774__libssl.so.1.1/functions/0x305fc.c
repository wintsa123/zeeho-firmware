// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strncmp、ERR_put_error、CRYPTO_malloc、SUB168、undefined1，使用字符串 "SUITEB128ONLY"，并访问全局量 LAB_0003065e，根据条件分支处理。
// 名称：FUN_000305fc
// 地址：0x305fc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_000305fc(int param_1,undefined4 param_2,int *param_3,int *param_4,char *param_5,int param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *ptr;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  undefined *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  int *local_38;
  int *local_34 [2];

  local_38 = (int *)0x0;
  local_34[0] = (int *)0x0;
  if (param_3 == (int *)0x0 || (param_5 == (char *)0x0 || param_4 == (int *)0x0)) {
    return 0;
  }
  iVar7 = strncmp(param_5,"SUITEB128ONLY",0xd);
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_1 + 100);
    *(uint *)(param_6 + 0x10) = *(uint *)(param_6 + 0x10) & 0xfffcffff | 0x10000;
    if (-1 < *(int *)(iVar7 + 0x30) << 0x1b) goto LAB_0003065e;
    param_5 = "ECDHE-ECDSA-AES128-GCM-SHA256";
  }
  else {
    iVar7 = strncmp(param_5,"SUITEB128C2",0xb);
    if (iVar7 == 0) {
      iVar7 = *(int *)(param_1 + 100);
      uVar12 = *(uint *)(param_6 + 0x10) | 0x30000;
LAB_000306a2:
      *(uint *)(param_6 + 0x10) = uVar12;
      if (-1 < *(int *)(iVar7 + 0x30) << 0x1b) {
LAB_0003065e:
        ERR_put_error(0x14,0x14b,0x9e,"ssl/ssl_ciph.c",0x4df);
        return 0;
      }
      param_5 = "ECDHE-ECDSA-AES256-GCM-SHA384";
    }
    else {
      iVar7 = strncmp(param_5,"SUITEB128",9);
      if (iVar7 == 0) {
        iVar7 = *(int *)(param_1 + 100);
        *(uint *)(param_6 + 0x10) = *(uint *)(param_6 + 0x10) | 0x30000;
        if (-1 < *(int *)(iVar7 + 0x30) << 0x1b) goto LAB_0003065e;
        param_5 = "ECDHE-ECDSA-AES128-GCM-SHA256:ECDHE-ECDSA-AES256-GCM-SHA384";
      }
      else {
        iVar7 = strncmp(param_5,"SUITEB192",9);
        if (iVar7 == 0) {
          iVar7 = *(int *)(param_1 + 100);
          uVar12 = *(uint *)(param_6 + 0x10) & 0xfffcffff | 0x20000;
          goto LAB_000306a2;
        }
        uVar12 = *(uint *)(param_6 + 0x10) & 0x30000;
        if (uVar12 != 0) {
          if (-1 < *(int *)(*(int *)(param_1 + 100) + 0x30) << 0x1b) goto LAB_0003065e;
          if (uVar12 == 0x20000) {
            param_5 = "ECDHE-ECDSA-AES256-GCM-SHA384";
          }
          else if (uVar12 == 0x30000) {
            param_5 = "ECDHE-ECDSA-AES128-GCM-SHA256:ECDHE-ECDSA-AES256-GCM-SHA384";
          }
          else if (uVar12 == 0x10000) {
            param_5 = "ECDHE-ECDSA-AES128-GCM-SHA256";
          }
        }
      }
    }
  }
  uVar6 = DAT_0007548c;
  uVar5 = DAT_00075488;
  uVar4 = DAT_00075420;
  uVar12 = DAT_000753c4;
  iVar7 = (**(code **)(param_1 + 0x58))();
  ptr = CRYPTO_malloc(iVar7 * 0x14,"ssl/ssl_ciph.c",0x5a1);
  if (ptr == (int *)0x0) {
    ERR_put_error(0x14,0xa6,0x41,"ssl/ssl_ciph.c",0x5a3);
    return 0;
  }
  if (0 < iVar7) {
    iVar17 = 0;
    iVar18 = 0;
    do {
      piVar8 = (int *)(**(code **)(param_1 + 0x5c))(iVar17);
      iVar16 = iVar18;
      if (((((piVar8 != (int *)0x0) && (*piVar8 != 0)) && ((uVar5 & piVar8[4]) == 0)) &&
          (((uVar6 & piVar8[5]) == 0 && ((uVar12 & piVar8[6]) == 0)))) && ((uVar4 & piVar8[7]) == 0)
         ) {
        if (*(int *)(*(int *)(param_1 + 100) + 0x30) << 0x1c < 0) {
          iVar10 = piVar8[10];
        }
        else {
          iVar10 = piVar8[8];
        }
        if (iVar10 != 0) {
          iVar16 = iVar18 + 1;
          ptr[iVar18 * 5] = (int)piVar8;
          (ptr + iVar18 * 5 + 3)[0] = 0;
          (ptr + iVar18 * 5 + 3)[1] = 0;
          ptr[iVar18 * 5 + 1] = 0;
        }
      }
      iVar17 = iVar17 + 1;
      iVar18 = iVar16;
    } while (iVar7 != iVar17);
    if (iVar16 != 0) {
      ptr[4] = 0;
      local_34[0] = ptr;
      if (iVar16 != 1) {
        iVar18 = iVar16 + -1;
        ptr[3] = (int)(ptr + 5);
        if (iVar16 != 2) {
          uVar11 = iVar16 - 2;
          if (iVar16 - 3U < 4) {
            iVar17 = 1;
          }
          else {
            piVar13 = ptr + 0x1c;
            auVar19._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar19._0_8_ = 0x1300000013;
            piVar8 = piVar13 + (uVar11 >> 2) * 0x14;
            auVar21._8_8_ = 0x400000003;
            auVar21._0_8_ = 0x200000001;
            auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar1._0_8_ = 0x400000004;
            auVar3._8_8_ = CONCAT44(ptr,ptr);
            auVar3._0_8_ = CONCAT44(ptr,ptr);
            auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar2._0_8_ = 0x1400000014;
            auVar2 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
            VectorAdd(auVar3,~*(undefined1 (*) [16])(auVar19 << 0x40 | auVar19),4);
            do {
              auVar20 = VectorAdd(auVar21,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
              auVar19 = VectorMultiplyAccumulate(auVar21,auVar2,4,0);
              auVar21 = VectorMultiplyAccumulate(auVar21,auVar2,4,0);
              auVar19 = VectorAdd(auVar19,auVar3,4);
              piVar13[-0x14] = auVar19._0_4_;
              piVar13[-0xf] = auVar19._4_4_;
              piVar13[-10] = auVar19._8_4_;
              piVar13[-5] = auVar19._12_4_;
              piVar13[-0x13] = auVar21._0_4_;
              piVar13[-0xe] = auVar21._4_4_;
              piVar13[-9] = auVar21._8_4_;
              piVar14 = piVar13 + -4;
              piVar13 = piVar13 + 0x14;
              *piVar14 = auVar21._12_4_;
              auVar21 = auVar20;
            } while (piVar13 != piVar8);
            iVar17 = (uVar11 & 0xfffffffc) + 1;
            if ((uVar11 & 0xfffffffc) == uVar11) goto LAB_00030872;
          }
          piVar13 = ptr + iVar17 * 5;
          piVar8 = ptr + iVar17 * 5 + 5;
          piVar13[3] = (int)piVar8;
          piVar13[4] = (int)(ptr + iVar17 * 5 + -5);
          if (iVar17 + 1 < iVar18) {
            piVar14 = ptr + iVar17 * 5 + 10;
            piVar8[4] = (int)piVar13;
            piVar8[3] = (int)piVar14;
            if (iVar17 + 2 < iVar18) {
              piVar14[4] = (int)piVar8;
              piVar8 = ptr + iVar17 * 5 + 0xf;
              piVar14[3] = (int)piVar8;
              if (iVar17 + 3 < iVar18) {
                piVar8[4] = (int)piVar14;
                piVar8[3] = (int)(ptr + iVar17 * 5 + 0x14);
              }
            }
          }
        }
LAB_00030872:
        (ptr + iVar16 * 5 + -5)[4] = (int)(ptr + iVar16 * 5 + -10);
        local_34[0] = ptr + iVar16 * 5 + -5;
      }
      local_34[0][3] = 0;
      local_38 = ptr;
    }
  }
  FUN_0002f440(4,8,0,&local_38,local_34);
  FUN_0002f440(4,0,0,&local_38,local_34);
  FUN_0002f0cc(0,4,0,0,0,0,0,3,0xffffffff,&local_38,local_34);
  FUN_0002f440(0,0,0x3000,&local_38,local_34);
  FUN_0002f440(0,0,0x80000,&local_38,local_34);
  FUN_0002f440(0,0,&LAB_0003c0c0,&local_38,local_34);
  FUN_0002f440(0,0,0,&local_38,local_34);
  uVar9 = FUN_0002f744(0,0,0,1,0xffffffff,&local_38,local_34);
  FUN_0002f744(uVar9,4,0,0,0xffffffff,&local_38,local_34);
  FUN_0002f744(1,0,0,0,0xffffffff,&local_38,local_34);
  FUN_0002f744(8,0,0,0,0xffffffff,&local_38,local_34);
  FUN_0002f744(0,0,4,0,0xffffffff,&local_38,local_34);
  iVar18 = FUN_0002f818(&local_38,local_34);
  if (iVar18 == 0) {
    CRYPTO_free(ptr);
    return 0;
  }
  FUN_0002fbe0(0,0,0x303,&local_38,local_34);
  FUN_0002fbe0(0,0x40,0,&local_38,local_34);
  FUN_0002fbe0(6,0,0,&local_38,local_34);
  FUN_0002fbe0(6,0x40,0,&local_38,local_34);
  FUN_0002f0cc(0,0,0,0,0,0,0,3,0xffffffff,&local_38,local_34);
  piVar8 = CRYPTO_malloc((iVar7 + 0x4d) * 4,"ssl/ssl_ciph.c",0x612);
  if (piVar8 == (int *)0x0) {
    CRYPTO_free(ptr);
    ERR_put_error(0x14,0xa6,0x41,"ssl/ssl_ciph.c",0x615);
    return 0;
  }
  piVar13 = piVar8;
  piVar14 = local_38;
  while (piVar14 != (int *)0x0) {
    iVar7 = *piVar14;
    piVar14 = (int *)piVar14[3];
    *piVar13 = iVar7;
    piVar13 = piVar13 + 1;
  }
  puVar15 = &DAT_0006d97c;
  do {
    piVar14 = piVar13;
    if ((((*(uint *)(puVar15 + 0x10) == 0) || ((~uVar5 & *(uint *)(puVar15 + 0x10)) != 0)) &&
        ((*(uint *)(puVar15 + 0x14) == 0 || ((~uVar6 & *(uint *)(puVar15 + 0x14)) != 0)))) &&
       (((*(uint *)(puVar15 + 0x18) == 0 || ((~uVar12 & *(uint *)(puVar15 + 0x18)) != 0)) &&
        ((*(uint *)(puVar15 + 0x1c) == 0 || ((~uVar4 & *(uint *)(puVar15 + 0x1c)) != 0)))))) {
      piVar14 = piVar13 + 1;
      *piVar13 = (int)puVar15;
    }
    puVar15 = puVar15 + 0x40;
    piVar13 = piVar14;
  } while (puVar15 != &DAT_0006ec7c);
  *piVar14 = 0;
  iVar7 = strncmp(param_5,"DEFAULT",7);
  if (iVar7 == 0) {
    iVar7 = FUN_0002f8d4("ALL:!COMPLEMENTOFDEFAULT:!eNULL",&local_38,local_34,piVar8,param_6 + 0x104
                        );
    if (param_5[7] == ':') {
      param_5 = param_5 + 8;
    }
    else {
      param_5 = param_5 + 7;
    }
    if (iVar7 != 0) goto LAB_00030a70;
    CRYPTO_free(piVar8);
LAB_00030be2:
    CRYPTO_free(ptr);
  }
  else {
LAB_00030a70:
    if (*param_5 == '\0') {
      CRYPTO_free(piVar8);
    }
    else {
      iVar7 = FUN_0002f8d4(param_5,&local_38,local_34,piVar8,param_6 + 0x104);
      CRYPTO_free(piVar8);
      if (iVar7 == 0) goto LAB_00030be2;
    }
    iVar18 = OPENSSL_sk_new_null();
    iVar7 = 0;
    if (iVar18 == 0) {
      CRYPTO_free(ptr);
    }
    else {
      while( true ) {
        iVar17 = OPENSSL_sk_num(param_2);
        piVar8 = local_38;
        if (iVar17 <= iVar7) break;
        uVar9 = OPENSSL_sk_value(param_2,iVar7);
        iVar17 = OPENSSL_sk_push(iVar18,uVar9);
        iVar7 = iVar7 + 1;
        if (iVar17 == 0) {
          OPENSSL_sk_free(iVar18);
          return 0;
        }
      }
      for (; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[3]) {
        if ((piVar8[1] != 0) && (iVar7 = OPENSSL_sk_push(iVar18,*piVar8), iVar7 == 0)) {
          CRYPTO_free(ptr);
          OPENSSL_sk_free(iVar18);
          return 0;
        }
      }
      CRYPTO_free(ptr);
      iVar7 = OPENSSL_sk_dup(iVar18);
      if (iVar7 != 0) {
        OPENSSL_sk_free(*param_4);
        *param_4 = iVar7;
        OPENSSL_sk_set_cmp_func(iVar7,&LAB_0003496c_1);
        OPENSSL_sk_sort(*param_4);
        OPENSSL_sk_free(*param_3);
        *param_3 = iVar18;
        return iVar18;
      }
      OPENSSL_sk_free(iVar18);
    }
  }
  return 0;
}
