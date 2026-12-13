// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000230d2
// 地址：0x230d2
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000230d2(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__dest;
  size_t __n;
  void *__src;

  if (param_2 != 0) {
    iVar1 = FUN_00033d12(param_1,*(undefined4 *)(param_2 + 4),param_3,param_4,param_4);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    __src = *(void **)(param_2 + 8);
    if (__src != (void *)0x0) {
      __n = *(size_t *)(param_2 + 4);
      __dest = (void *)FUN_00033de6(*param_1,__n);
      memcpy(__dest,__src,__n);
      return 0;
    }
  }
  return 0;
}
