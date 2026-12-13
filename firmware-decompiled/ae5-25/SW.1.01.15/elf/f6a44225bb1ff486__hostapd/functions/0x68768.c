// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00068768
// 地址：0x68768
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00068768(undefined4 param_1,void *param_2,size_t param_3)

{
  void *__dest;

  if (param_2 == (void *)0x0) {
    return;
  }
  __dest = (void *)FUN_00033de6(param_1,param_3);
  memcpy(__dest,param_2,param_3);
  return;
}
