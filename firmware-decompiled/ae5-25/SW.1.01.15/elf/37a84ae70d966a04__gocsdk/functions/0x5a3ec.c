// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0005a3ec
// 地址：0x5a3ec
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined1 * FUN_0005a3ec(int param_1,void *param_2,size_t param_3)

{
  size_t __n;

  if (param_1 == 0) {
    return (undefined1 *)0xffffffff;
  }
  if (param_2 == (void *)0x0) {
    return (undefined1 *)0x2ee3;
  }
  __n = FUN_0005a374();
  if (__n != param_3) {
    return &DAT_00002ee4;
  }
  if (*(short *)(param_1 + 0x150) == 0x2a) {
    memcpy(param_2,*(void **)(*(int *)(param_1 + 0x178) + 0x3e60),__n);
    return (undefined1 *)0x0;
  }
  return (undefined1 *)0x2ee2;
}
