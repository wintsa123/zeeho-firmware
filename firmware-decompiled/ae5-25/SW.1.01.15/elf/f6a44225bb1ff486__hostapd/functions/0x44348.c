// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_00044348
// 地址：0x44348
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00044348(undefined4 param_1,void *param_2,size_t param_3)

{
  void *__dest;

  __dest = (void *)FUN_00033de6(param_1,param_3);
  memcpy(__dest,param_2,param_3);
  return;
}
