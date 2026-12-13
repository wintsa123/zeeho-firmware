// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00021a7a
// 地址：0x21a7a
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00021a7a(undefined4 param_1,uint param_2,void *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  void *__src;
  uint local_14;

  local_14 = param_2;
  iVar2 = FUN_00027d9a();
  if (iVar2 == 0) {
    FUN_000337a0(2,"AUTH_GET_MSK: Cannot find STA");
  }
  else {
    __src = (void *)FUN_00025fdc(*(undefined4 *)(iVar2 + 0x5c),&local_14);
    if (__src != (void *)0x0) {
      if (*param_4 < local_14) {
        local_14 = *param_4;
      }
      uVar1 = local_14;
      memcpy(param_3,__src,local_14);
      *param_4 = uVar1;
      return 0;
    }
    FUN_000337a0(2,"AUTH_GET_MSK: Key is null, eapol_sm: %p",*(undefined4 *)(iVar2 + 0x5c));
  }
  return 0xffffffff;
}
