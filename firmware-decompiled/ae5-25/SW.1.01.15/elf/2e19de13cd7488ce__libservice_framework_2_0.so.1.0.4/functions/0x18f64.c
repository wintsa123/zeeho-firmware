// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_00018f48、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_0002f26c、DAT_0002f270，根据条件分支处理，返回处理结果。
// 名称：FUN_00018f64
// 地址：0x18f64
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined * FUN_00018f64(undefined4 param_1)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002f26c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0002f26c), iVar1 != 0)) {
    FUN_00018f48(&DAT_0002f270);
    __cxa_guard_release(&DAT_0002f26c);
    __aeabi_atexit(&DAT_0002f270,FUN_00019016 + 1,&DAT_0002f210,FUN_00019016 + 1,param_1,
                   FUN_00019016 + 1);
  }
  return &DAT_0002f270;
}
