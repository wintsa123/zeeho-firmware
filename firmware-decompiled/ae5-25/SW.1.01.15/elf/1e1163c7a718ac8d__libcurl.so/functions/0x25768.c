// 功能：功能未能确认；可见对 curl_mime_name、memcpy 的调用。
// 名称：FUN_00025768
// 地址：0x25768
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00025768(undefined4 param_1,void *param_2,size_t param_3)

{
  void *__dest;
  undefined4 uVar1;

  if (param_2 == (void *)0x0 || param_3 == 0) {
    uVar1 = curl_mime_name();
    return uVar1;
  }
  __dest = (void *)(*DAT_00075870)(param_3 + 1);
  if (__dest == (void *)0x0) {
    return 0x1b;
  }
  memcpy(__dest,param_2,param_3);
  *(undefined1 *)((int)__dest + param_3) = 0;
  uVar1 = curl_mime_name(param_1,__dest);
  (*DAT_00075874)(__dest);
  return uVar1;
}
