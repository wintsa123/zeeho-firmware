// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000253e8、FUN_0004a47c、FUN_00042048、CRYPTO_memcmp、memcpy，使用字符串 "ssl/statem/statem_lib.c"，并访问全局量 LAB_0004a4f6，根据条件分支处理。
// 名称：FUN_0004a4e8
// 地址：0x4a4e8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0004a4e8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  size_t len;

  if (*(int *)(param_1 + 0x1c) == 0) {
LAB_0004a4f6:
    if ((*(uint *)((*(int **)(param_1 + 4))[0x19] + 0x30) & 8) == 0) {
      iVar2 = **(int **)(param_1 + 4);
      if (0x303 < iVar2 && iVar2 != 0x10000) {
        iVar2 = FUN_000253e8(param_1 + 0x638);
        if (iVar2 != 0) {
          uVar1 = 0x306;
          uVar4 = 0xb6;
          goto LAB_0004a648;
        }
        if (*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) goto LAB_0004a534;
        iVar2 = **(int **)(param_1 + 4);
      }
LAB_0004a51a:
      if (0x303 < iVar2 && iVar2 != 0x10000) {
        iVar2 = *(int *)(param_1 + 0x7c);
        goto LAB_0004a53e;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 100) = 0;
    if (*(int *)(param_1 + 0x5dc) != 4) {
      *(undefined4 *)(param_1 + 0x54) = 1;
    }
    if (-1 < *(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c) {
      iVar2 = **(int **)(param_1 + 4);
      if (iVar2 != 0x10000 && 0x303 < iVar2) {
        iVar2 = FUN_0004a47c(param_1);
        if (iVar2 == 0) {
          return false;
        }
        goto LAB_0004a4f6;
      }
      goto LAB_0004a51a;
    }
  }
LAB_0004a534:
  iVar2 = *(int *)(param_1 + 0x7c);
  if (*(int *)(iVar2 + 0xdc) == 0) {
    uVar1 = 0x30d;
    uVar4 = 0x9a;
LAB_0004a648:
    FUN_00042048(param_1,10,0x16c,uVar4,"ssl/statem/statem_lib.c",uVar1);
    return false;
  }
LAB_0004a53e:
  len = *(size_t *)(iVar2 + 0x204);
  *(undefined4 *)(iVar2 + 0xdc) = 0;
  if (len != param_2[1]) {
    FUN_00042048(param_1,0x32,0x16c,0x6f,"ssl/statem/statem_lib.c",0x316);
    return false;
  }
  iVar2 = CRYPTO_memcmp((void *)*param_2,(void *)(iVar2 + 0x184),len);
  if (iVar2 != 0) {
    FUN_00042048(param_1,0x33,0x16c,0x95,"ssl/statem/statem_lib.c",0x31d);
    return false;
  }
  if (0x40 < len) {
    FUN_00042048(param_1,0x50,0x16c,0x44,"ssl/statem/statem_lib.c",0x326);
    return false;
  }
  iVar2 = *(int *)(param_1 + 0x7c);
  if (*(int *)(param_1 + 0x1c) == 0) {
    memcpy((void *)(iVar2 + 0x2f4),(void *)(iVar2 + 0x184),len);
    *(size_t *)(*(int *)(param_1 + 0x7c) + 0x334) = len;
  }
  else {
    memcpy((void *)(iVar2 + 0x2b0),(void *)(iVar2 + 0x184),len);
    *(size_t *)(*(int *)(param_1 + 0x7c) + 0x2f0) = len;
  }
  iVar2 = (*(int **)(param_1 + 4))[0x19];
  if ((*(int *)(iVar2 + 0x30) << 0x1c < 0) ||
     (iVar3 = **(int **)(param_1 + 4), iVar3 < 0x304 || iVar3 == 0x10000)) {
    return true;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x5dc) == 4) {
      return true;
    }
    iVar2 = (**(code **)(iVar2 + 0x10))(param_1,0x121);
    return iVar2 != 0;
  }
  iVar2 = (**(code **)(iVar2 + 0xc))
                    (param_1,param_1 + 0x148,param_1 + 0x108,0,*(int *)(param_1 + 0x474) + 4);
  if ((iVar2 == 0) ||
     (iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x10))(param_1,0x111), iVar2 == 0
     )) {
    return false;
  }
  iVar2 = FUN_0004667c(param_1);
  return iVar2 != 0;
}
