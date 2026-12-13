// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000a4302
// 地址：0xa4302
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a4302(undefined4 param_1,void *param_2,size_t param_3)

{
  void *__dest;

  if (param_2 == (void *)0x0) {
    return;
  }
  __dest = (void *)FUN_00020f7a(param_1,param_3);
  memcpy(__dest,param_2,param_3);
  return;
}
