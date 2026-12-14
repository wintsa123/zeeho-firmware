// 功能：实现 mbedtls_x509_crt_verify_with_profile：检查条件或比较数据并返回判断结果；调用 memset、strlen、FUN_0002cb24、memcmp、mbedtls_pk_get_type，操作全局量 LAB_0002d560、DAT_0003fa44，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_x509_crt_verify_with_profile
// 地址：0x2d508
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_x509_crt_verify_with_profile
              (int param_1,int param_2,undefined4 param_3,int param_4,char *param_5,uint *param_6,
              code *param_7,undefined4 param_8)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  int local_8c;
  uint local_7c;
  int local_78 [21];

  piVar5 = local_78;
  *param_6 = 0;
  memset(piVar5,0,0x50);
  if (param_4 == 0) {
    iVar7 = -0x2800;
  }
  else {
    if (param_5 != (char *)0x0) {
      sVar1 = strlen(param_5);
      if (*(int *)(param_1 + 0xf8) << 0x1a < 0) {
        iVar7 = param_1 + 0xe8;
        do {
          iVar2 = FUN_0002cb24(iVar7,param_5,sVar1);
          if (iVar2 == 0) goto LAB_0002d560;
          iVar7 = *(int *)(iVar7 + 0xc);
        } while (iVar7 != 0);
      }
      else {
        iVar7 = param_1 + 0x6c;
        do {
          if (((*(int *)(iVar7 + 4) == 3) &&
              (iVar2 = memcmp(&DAT_0003fa44,*(void **)(iVar7 + 8),3), iVar2 == 0)) &&
             (iVar2 = FUN_0002cb24(iVar7 + 0xc,param_5,sVar1), iVar2 == 0)) goto LAB_0002d560;
          iVar7 = *(int *)(iVar7 + 0x18);
        } while (iVar7 != 0);
      }
      local_78[1] = 4;
    }
LAB_0002d560:
    uVar3 = mbedtls_pk_get_type(param_1 + 0xbc);
    iVar7 = FUN_0002cbec(param_4 + 4,uVar3);
    if (iVar7 != 0) {
      local_78[1] = local_78[1] | 0x8000;
    }
    iVar7 = FUN_0002cc0a(param_4 + 0xc,param_1 + 0xbc);
    if (iVar7 != 0) {
      local_78[1] = local_78[1] | 0x10000;
    }
    local_8c = 0;
    bVar8 = false;
    uVar4 = 0;
    while( true ) {
      uVar6 = uVar4 + 1;
      *piVar5 = param_1;
      iVar7 = mbedtls_x509_time_is_past(param_1 + 0xa4);
      if (iVar7 != 0) {
        piVar5[1] = piVar5[1] | 1;
      }
      iVar7 = mbedtls_x509_time_is_future(param_1 + 0x8c);
      if (iVar7 != 0) {
        piVar5[1] = piVar5[1] | 0x200;
      }
      if (bVar8) break;
      iVar7 = FUN_0002cbec(param_4,*(undefined4 *)(param_1 + 0x128));
      if (iVar7 != 0) {
        piVar5[1] = piVar5[1] | 0x4000;
      }
      iVar7 = FUN_0002cbec(param_4 + 4,*(undefined4 *)(param_1 + 300));
      if (iVar7 != 0) {
        piVar5[1] = piVar5[1] | 0x8000;
      }
      if ((uVar6 == 1) && (iVar7 = FUN_0002caa4(param_1 + 0x4c,param_1 + 0x6c), iVar7 == 0)) {
        for (iVar7 = param_2; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x134)) {
          if ((*(size_t *)(param_1 + 4) == *(size_t *)(iVar7 + 4)) &&
             (iVar2 = memcmp(*(void **)(param_1 + 8),*(void **)(iVar7 + 8),*(size_t *)(param_1 + 4))
             , iVar2 == 0)) goto LAB_0002d648;
        }
      }
      iVar7 = FUN_0002d424(param_1,param_2,1,uVar4,local_8c);
      if (iVar7 == 0) {
        iVar7 = FUN_0002d424(param_1,*(undefined4 *)(param_1 + 0x134),0,uVar4,local_8c);
        if (iVar7 == 0) {
          piVar5[1] = piVar5[1] | 8;
          break;
        }
        if (uVar6 != 1) {
          bVar8 = false;
          goto LAB_0002d72c;
        }
LAB_0002d6d6:
        iVar2 = FUN_0002cb8a(param_1,iVar7);
        bVar8 = false;
        if (iVar2 != 0) {
          bVar8 = false;
          piVar5[1] = piVar5[1] | 8;
        }
      }
      else if (uVar6 == 1) {
        bVar8 = true;
      }
      else {
        bVar8 = true;
LAB_0002d72c:
        iVar2 = FUN_0002caa4(param_1 + 0x4c,param_1 + 0x6c);
        if (iVar2 == 0) {
          local_8c = local_8c + 1;
        }
        if (!bVar8) {
          if (uVar6 < 9) goto LAB_0002d6d6;
          goto LAB_0002d748;
        }
      }
      param_1 = iVar7;
      iVar7 = FUN_0002cc0a(param_4 + 0xc,param_1 + 0xbc);
      if (iVar7 != 0) {
        piVar5[1] = piVar5[1] | 0x10000;
      }
      piVar5 = piVar5 + 2;
      uVar4 = uVar6;
    }
LAB_0002d648:
    piVar5 = local_78 + uVar6 * 2;
    while ((local_7c = piVar5[-1], param_7 == (code *)0x0 ||
           (iVar7 = (*param_7)(param_8,piVar5[-2],uVar4,&local_7c), iVar7 == 0))) {
      piVar5 = piVar5 + -2;
      uVar6 = *param_6;
      *param_6 = uVar6 | local_7c;
      bVar8 = uVar4 == 0;
      uVar4 = uVar4 - 1;
      if (bVar8) {
        iVar7 = -0x2700;
        if ((uVar6 | local_7c) == 0) {
          iVar7 = 0;
        }
        return iVar7;
      }
    }
    if (iVar7 != -0x2700) goto LAB_0002d74a;
LAB_0002d748:
    iVar7 = -0x3000;
  }
LAB_0002d74a:
  *param_6 = 0xffffffff;
  return iVar7;
}
