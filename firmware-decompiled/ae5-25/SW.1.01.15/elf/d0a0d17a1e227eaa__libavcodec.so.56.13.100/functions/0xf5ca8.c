// 功能：功能未能确认；可见对 av_malloc 的调用。
// 名称：FUN_000f5ca8
// 地址：0xf5ca8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000f5ca8(int param_1)

{
  void *__s;
  uint *puVar1;
  int iVar2;

  if (0 < *(int *)(param_1 + 0x967c)) {
    iVar2 = 0;
    puVar1 = (uint *)(param_1 + 0x9514);
    do {
      if (0x3fffffe < *puVar1) {
        *(undefined4 *)(param_1 + (iVar2 + 0x258c) * 4 + 4) = 0;
        return 0xfffffff4;
      }
      __s = (void *)av_malloc(*puVar1 << 5);
      iVar2 = iVar2 + 1;
      puVar1[0x48] = (uint)__s;
      if (__s == (void *)0x0) {
        return 0xfffffff4;
      }
      memset(__s,0x80,*puVar1 << 5);
      puVar1 = puVar1 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x967c));
  }
  return 0;
}
