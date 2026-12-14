// 功能：实现 difftime：处理相关业务逻辑；调用 FUN_41e2f63c，根据条件分支处理，返回处理结果。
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
