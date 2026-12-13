// 功能：功能未能确认；函数体调用了 FUN_41e2f63c。
// 名称：difftime
// 地址：0x41dd8a00
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

double difftime(time_t __time1,time_t __time0)

{
  double dVar1;

  if (__time1 < __time0) {
    dVar1 = (double)FUN_41e2f63c(__time0 - __time1,
                                 ((__time0 >> 0x1f) - (__time1 >> 0x1f)) -
                                 (uint)((uint)__time0 < (uint)__time1));
    return -dVar1;
  }
  dVar1 = (double)FUN_41e2f63c(__time1 - __time0,
                               ((__time1 >> 0x1f) - (__time0 >> 0x1f)) -
                               (uint)((uint)__time1 < (uint)__time0));
  return dVar1;
}
