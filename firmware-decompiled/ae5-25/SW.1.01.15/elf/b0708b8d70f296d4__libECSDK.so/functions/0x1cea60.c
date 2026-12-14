// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、memcpy、CRYPTO_realloc，使用字符串 "b_print.c"，并访问全局量 LAB_001ceae8，根据条件分支处理。
// 名称：FUN_001cea60
// 地址：0x1cea60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cea60(int *param_1,int *param_2,uint *param_3,uint *param_4,undefined1 param_5)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = *param_3;
  uVar4 = *param_4;
  if ((param_2 != (int *)0x0) && (uVar4 == uVar3)) {
    if (0x7ffffbff < uVar3) {
      return 0;
    }
    pvVar1 = (void *)*param_2;
    uVar3 = uVar3 + 0x400;
    *param_4 = uVar3;
    if (pvVar1 == (void *)0x0) {
      pvVar1 = CRYPTO_malloc(uVar3,"b_print.c",0x2f9);
      *param_2 = (int)pvVar1;
      if (pvVar1 == (void *)0x0) {
        return 0;
      }
      uVar3 = 0;
      if (*param_3 != 0) {
        memcpy(pvVar1,(void *)*param_1,*param_3);
        uVar3 = *param_3;
      }
      uVar4 = *param_4;
      *param_1 = 0;
      if (uVar4 <= uVar3) {
        return 1;
      }
      uVar4 = uVar3 + 1;
      goto LAB_001ceae8;
    }
    pvVar1 = CRYPTO_realloc(pvVar1,uVar3,"b_print.c",0x303);
    if (pvVar1 == (void *)0x0) {
      return 0;
    }
    uVar4 = *param_4;
    uVar3 = *param_3;
    *param_2 = (int)pvVar1;
  }
  if (uVar4 <= uVar3) {
    return 1;
  }
  uVar4 = uVar3 + 1;
  iVar2 = *param_1;
  if (iVar2 != 0) {
    *param_3 = uVar4;
    *(undefined1 *)(iVar2 + uVar3) = param_5;
    return 1;
  }
LAB_001ceae8:
  iVar2 = *param_2;
  *param_3 = uVar4;
  *(undefined1 *)(iVar2 + uVar3) = param_5;
  return 1;
}
