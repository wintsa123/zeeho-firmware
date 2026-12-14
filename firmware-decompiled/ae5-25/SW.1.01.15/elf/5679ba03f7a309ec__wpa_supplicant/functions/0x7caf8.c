// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007cab8、malloc、FUN_0007c3b0、memcpy、FUN_000208a8，使用字符串 "IKEV2: SK_d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007caf8
// 地址：0x7caf8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0007caf8(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7)

{
  void *__src;
  void *pvVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  size_t sVar6;

  FUN_0007cab8(param_7);
  iVar5 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(param_3 + 4);
  iVar3 = param_1[1];
  param_7[8] = iVar5;
  param_7[7] = iVar3;
  param_7[9] = iVar2;
  param_7[10] = iVar3;
  sVar6 = (iVar5 + iVar2) * 2 + iVar3 * 3;
  __src = malloc(sVar6);
  if (__src != (void *)0x0) {
    iVar2 = FUN_0007c3b0(*param_1,param_4,param_1[2],param_5,param_6,__src,sVar6);
    if (iVar2 == 0) {
      sVar6 = param_7[7];
      pvVar1 = malloc(sVar6);
      *param_7 = pvVar1;
      if (pvVar1 != (void *)0x0) {
        memcpy(pvVar1,__src,sVar6);
        FUN_000208a8(2,"IKEV2: SK_d",pvVar1,sVar6);
      }
      sVar6 = param_7[8];
      iVar2 = param_7[7];
      pvVar1 = malloc(sVar6);
      param_7[1] = pvVar1;
      if (pvVar1 != (void *)0x0) {
        memcpy(pvVar1,(void *)(iVar2 + (int)__src),sVar6);
        FUN_000208a8(2,"IKEV2: SK_ai",pvVar1,sVar6);
      }
      sVar6 = param_7[8];
      pvVar4 = (void *)(iVar2 + (int)__src + sVar6);
      pvVar1 = malloc(sVar6);
      param_7[2] = pvVar1;
      if (pvVar1 != (void *)0x0) {
        memcpy(pvVar1,pvVar4,sVar6);
        FUN_000208a8(2,"IKEV2: SK_ar",pvVar1,sVar6);
      }
      sVar6 = param_7[9];
      pvVar4 = (void *)((int)pvVar4 + param_7[8]);
      pvVar1 = malloc(sVar6);
      param_7[3] = pvVar1;
      if (pvVar1 != (void *)0x0) {
        memcpy(pvVar1,pvVar4,sVar6);
        FUN_000208a8(2,"IKEV2: SK_ei",pvVar1,sVar6);
      }
      sVar6 = param_7[9];
      pvVar4 = (void *)((int)pvVar4 + sVar6);
      pvVar1 = malloc(sVar6);
      param_7[4] = pvVar1;
      if (pvVar1 != (void *)0x0) {
        memcpy(pvVar1,pvVar4,sVar6);
        FUN_000208a8(2,"IKEV2: SK_er",pvVar1,sVar6);
      }
      sVar6 = param_7[10];
      pvVar4 = (void *)((int)pvVar4 + param_7[9]);
      pvVar1 = malloc(sVar6);
      param_7[5] = pvVar1;
      if (pvVar1 != (void *)0x0) {
        memcpy(pvVar1,pvVar4,sVar6);
        FUN_000208a8(2,"IKEV2: SK_pi",pvVar1,sVar6);
      }
      sVar6 = param_7[10];
      pvVar1 = malloc(sVar6);
      param_7[6] = pvVar1;
      if (pvVar1 != (void *)0x0) {
        memcpy(pvVar1,(void *)((int)pvVar4 + sVar6),sVar6);
        FUN_000208a8(2,"IKEV2: SK_pr",pvVar1,sVar6);
      }
      free(__src);
      iVar2 = FUN_0007ca94(param_7);
      if (iVar2 != 0) {
        return 0;
      }
      FUN_0007cab8(param_7);
    }
    else {
      free(__src);
    }
  }
  return 0xffffffff;
}
