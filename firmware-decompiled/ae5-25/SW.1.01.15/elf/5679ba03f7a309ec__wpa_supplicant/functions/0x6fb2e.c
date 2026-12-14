// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000854e8、FUN_000204c8、FUN_00085478、FUN_000252ba、malloc，使用字符串 "EAP-PWD: No password configured!"，并访问全局量 LAB_0006fb44，根据条件分支处理。
// 名称：FUN_0006fb2e
// 地址：0x6fb2e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006fb2e(undefined4 param_1)

{
  void *__src;
  void *pvVar1;
  undefined4 *__ptr;
  void *__dest;
  int iVar2;
  char *pcVar3;
  char *__dest_00;
  char *pcVar4;
  size_t local_2c;
  size_t local_28;
  undefined4 local_24 [2];

  __src = (void *)FUN_000854e8(param_1,&local_28,local_24);
  if (__src == (void *)0x0) {
    pcVar4 = "EAP-PWD: No password configured!";
LAB_0006fb44:
    FUN_000204c8(3,pcVar4);
    return (undefined4 *)0x0;
  }
  pvVar1 = (void *)FUN_00085478(param_1,&local_2c);
  if (pvVar1 == (void *)0x0) {
    pcVar4 = "EAP-PWD: No identity configured!";
    goto LAB_0006fb44;
  }
  __ptr = (undefined4 *)FUN_000252ba(0x104);
  if (__ptr == (undefined4 *)0x0) {
    FUN_000204c8(3,"EAP-PWD: memory allocation data fail");
    return (undefined4 *)0x0;
  }
  __dest = malloc(local_2c);
  __ptr[1] = __dest;
  if (__dest == (void *)0x0) {
    FUN_000204c8(3,"EAP-PWD: memory allocation id fail");
LAB_0006fb90:
    free(__ptr);
    return (undefined4 *)0x0;
  }
  memcpy(__dest,pvVar1,local_2c);
  __ptr[2] = local_2c;
  pvVar1 = malloc(local_28);
  __ptr[5] = pvVar1;
  if (pvVar1 == (void *)0x0) {
    FUN_000204c8(3,"EAP-PWD: memory allocation psk fail");
    FUN_000202fa(__ptr[1],__ptr[2]);
    goto LAB_0006fb90;
  }
  memcpy(pvVar1,__src,local_28);
  __ptr[6] = local_28;
  __ptr[7] = local_24[0];
  pcVar4 = (char *)FUN_000855a8(param_1);
  if ((pcVar4 != (char *)0x0) && (pcVar4 = strstr(pcVar4,"eap_pwd_groups="), pcVar4 != (char *)0x0))
  {
    pcVar4 = pcVar4 + 0xf;
    pcVar3 = strchr(pcVar4,0x20);
    __dest_00 = (char *)0x0;
    if (pcVar3 != (char *)0x0) {
      __dest_00 = (char *)FUN_000252ba(((int)pcVar3 - (int)pcVar4) + 1);
      if (__dest_00 == (char *)0x0) goto LAB_0006fc44;
      memcpy(__dest_00,pcVar4,(int)pcVar3 - (int)pcVar4);
      pcVar4 = __dest_00;
    }
    iVar2 = FUN_0001fe04(__ptr + 8,pcVar4);
    free(__dest_00);
    if (iVar2 != 0) {
LAB_0006fc44:
      FUN_0006faa8(param_1,__ptr);
      return (undefined4 *)0x0;
    }
  }
  __ptr[0xe] = 0;
  __ptr[0xf] = 0;
  __ptr[0x10] = 0;
  __ptr[0xd] = 0;
  iVar2 = FUN_000855c4(param_1);
  *__ptr = 0;
  if (iVar2 < 1) {
    iVar2 = 0x3fc;
  }
  __ptr[0x11] = iVar2;
  return __ptr;
}
