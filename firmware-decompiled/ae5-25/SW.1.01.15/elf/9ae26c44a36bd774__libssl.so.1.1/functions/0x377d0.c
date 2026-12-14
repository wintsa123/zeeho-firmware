// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、FUN_00042048、FUN_00053edc、OPENSSL_sk_new_null、memcpy，使用字符串 "ssl/ssl_lib.c"，并访问全局量 LAB_000379e0，根据条件分支处理。
// 名称：FUN_000377d0
// 地址：0x377d0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000377d0(undefined4 param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int extraout_r1;
  undefined4 uVar5;
  uint uVar6;
  void *pvVar7;
  size_t __n;
  char local_2c;
  undefined1 auStack_2b [7];

  if (param_5 == 0) {
    __n = 2;
  }
  else {
    __n = 3;
  }
  if (param_2[1] == 0) {
    if (param_6 == 0) {
      ERR_put_error(0x14,0x207,0xb7,"ssl/ssl_lib.c",0x14a1);
      return 0;
    }
    FUN_00042048(param_1,0x2f,0x207,0xb7,"ssl/ssl_lib.c",0x149e);
    return 0;
  }
  FUN_00053edc(param_2[1],__n);
  if (extraout_r1 != 0) {
    if (param_6 == 0) {
      ERR_put_error(0x14,0x207,0x97,"ssl/ssl_lib.c",0x14aa);
      return 0;
    }
    FUN_00042048(param_1,0x32,0x207,0x97,"ssl/ssl_lib.c",0x14a7);
    return 0;
  }
  iVar1 = OPENSSL_sk_new_null();
  iVar2 = OPENSSL_sk_new_null();
  if (iVar2 != 0 && iVar1 != 0) {
    uVar6 = param_2[1];
    if (__n <= uVar6) {
      if (param_5 == 0) {
        do {
          pvVar7 = (void *)*param_2;
          memcpy(&local_2c,pvVar7,__n);
          *param_2 = (int)pvVar7 + __n;
          param_2[1] = uVar6 - __n;
          piVar3 = (int *)FUN_00031490(param_1,&local_2c,1);
          if (piVar3 != (int *)0x0) {
            if (*piVar3 != 0) {
              iVar4 = OPENSSL_sk_push(iVar1,piVar3);
              if (iVar4 == 0) goto LAB_000379e0;
              if (*piVar3 != 0) goto LAB_0003791c;
            }
            iVar4 = OPENSSL_sk_push(iVar2,piVar3);
            if (iVar4 == 0) goto LAB_000379e0;
          }
LAB_0003791c:
          uVar6 = param_2[1];
        } while (__n <= uVar6);
      }
      else {
        do {
          pvVar7 = (void *)*param_2;
          uVar6 = uVar6 - __n;
          memcpy(&local_2c,pvVar7,__n);
          *param_2 = (int)pvVar7 + __n;
          param_2[1] = uVar6;
          if (local_2c == '\0') {
            piVar3 = (int *)FUN_00031490(param_1,auStack_2b,1);
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                iVar4 = OPENSSL_sk_push(iVar1,piVar3);
                if (iVar4 == 0) goto LAB_000379e0;
                if (*piVar3 != 0) goto LAB_00037a04;
              }
              iVar4 = OPENSSL_sk_push(iVar2,piVar3);
              if (iVar4 == 0) goto LAB_000379e0;
            }
LAB_00037a04:
            uVar6 = param_2[1];
          }
        } while (__n <= uVar6);
      }
    }
    if (uVar6 == 0) {
      if (param_3 == (int *)0x0) {
        OPENSSL_sk_free(iVar1);
      }
      else {
        *param_3 = iVar1;
      }
      if (param_4 == (int *)0x0) {
        OPENSSL_sk_free(iVar2);
        return 1;
      }
      *param_4 = iVar2;
      return 1;
    }
    if (param_6 == 0) {
      ERR_put_error(0x14,0x207,0x10f,"ssl/ssl_lib.c",0x14d6);
    }
    else {
      FUN_00042048(param_1,0x32,0x207,0x10f,"ssl/ssl_lib.c",0x14d3);
    }
    goto LAB_0003796e;
  }
  if (param_6 == 0) {
    iVar4 = 0x14b6;
    goto LAB_0003798a;
  }
  uVar5 = 0x14b3;
LAB_0003795e:
  FUN_00042048(param_1,0x50,0x207,0x41,"ssl/ssl_lib.c",uVar5);
LAB_0003796e:
  OPENSSL_sk_free(iVar1);
  OPENSSL_sk_free(iVar2);
  return 0;
LAB_000379e0:
  if (param_6 == 0) {
    iVar4 = 0x14cc;
LAB_0003798a:
    ERR_put_error(0x14,0x207,0x41,"ssl/ssl_lib.c",iVar4);
    goto LAB_0003796e;
  }
  uVar5 = 0x14c9;
  goto LAB_0003795e;
}
