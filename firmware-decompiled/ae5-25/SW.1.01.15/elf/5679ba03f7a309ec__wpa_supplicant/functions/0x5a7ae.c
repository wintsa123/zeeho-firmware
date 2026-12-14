// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00054846、s、strlen、length、FUN_0005a760，使用字符串 "Add service info for %s (adv_id=%u)"，并访问全局量 LAB_0005a7e8，根据条件分支处理。
// 名称：FUN_0005a7ae
// 地址：0x5a7ae
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0005a7ae(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,char *param_5,
            int *param_6,int *param_7,int *param_8,undefined1 *param_9)

{
  size_t sVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  size_t __n;
  undefined1 uStack000000cf;
  undefined4 local_30;
  ushort local_2c;
  undefined1 local_2a;

  FUN_00054846(param_2,"Add service info for %s (adv_id=%u)",param_5,param_3);
  sVar1 = strlen(param_5);
  if (600 < *param_8 + sVar1 + 7) {
    pcVar4 = "Unsufficient buffer, failed to add advertised service info";
LAB_0005a7e8:
    FUN_00054846(param_2,pcVar4);
    return 0xffffffff;
  }
  if (0xff < sVar1) {
    FUN_00054846(param_2,
                 "Invalid service name length (%u bytes), failed to add advertised service info",
                 sVar1);
    return 0xffffffff;
  }
  if (*param_6 == 0) {
    __n = 0xfb;
    iVar3 = FUN_0005a760(param_1);
    *param_6 = iVar3;
  }
  else {
    uVar5 = (*param_7 - *param_6) - 1;
    if (0xff < uVar5) {
      pcVar4 = "Invalid IE length, failed to add advertised service info";
      goto LAB_0005a7e8;
    }
    iVar3 = -uVar5;
    __n = iVar3 + 0xff;
    if ((int)__n < 7) {
      local_2c = (ushort)((param_4 & 0xff) << 8) | (ushort)(param_4 >> 8) & 0xff;
      local_30 = param_3;
      local_2a = (char)sVar1;
      if (__n != 0) {
        __dest = (void *)FUN_00020f7a(param_1,__n);
        memcpy(__dest,&local_30,__n);
      }
      FUN_0005a79c(param_1,*param_6);
      iVar2 = FUN_0005a760(param_1);
      uVar5 = iVar3 + 0x1ec;
      *param_6 = iVar2;
      FUN_0005a642(param_1,&uStack000000cf + iVar3,7 - __n);
      goto LAB_0005a86c;
    }
  }
  FUN_0005a602(param_1,param_3);
  uVar5 = __n - 7;
  FUN_0005a5f0(param_1,param_4);
  FUN_0005a5d0(param_1,sVar1 & 0xff);
LAB_0005a86c:
  if (uVar5 < sVar1) {
    uVar6 = sVar1 - uVar5;
    if (uVar5 != 0) {
      FUN_0005a642(param_1,param_5,uVar5);
    }
    FUN_0005a79c(param_1,*param_6);
    iVar3 = FUN_0005a760(param_1);
    *param_6 = iVar3;
    if (0xfb < uVar6) {
      uVar6 = uVar6 - 0xfb;
      FUN_0005a642(param_1,param_5 + uVar5,0xfb);
      uVar5 = uVar5 + 0xfb;
      FUN_0005a79c(param_1,*param_6);
      iVar3 = FUN_0005a760(param_1);
      *param_6 = iVar3;
    }
    iVar3 = 0xfb - uVar6;
    FUN_0005a642(param_1,param_5 + uVar5,uVar6);
  }
  else {
    iVar3 = uVar5 - sVar1;
    FUN_0005a642(param_1,param_5,sVar1);
  }
  FUN_0005a79c(param_1,*param_6);
  if (iVar3 == 0) {
    *param_6 = 0;
  }
  iVar3 = FUN_00020f7a(param_1,0);
  *param_7 = iVar3;
  iVar3 = sVar1 + 7 + *param_8;
  *param_8 = iVar3;
  param_9[1] = (char)((uint)iVar3 >> 8);
  *param_9 = (char)iVar3;
  return 0;
}
