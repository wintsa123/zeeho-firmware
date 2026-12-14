// 功能：实现 __interceptor___cxa_atexit：初始化全局对象并登记析构回调；调用 FUN_000ed6e4、FUN_000d9ddc，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：__interceptor___cxa_atexit
// 地址：0x4144c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 __interceptor___cxa_atexit(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_interceptors.cc"
                 ,0x23e,"((!asan_init_is_running)) != (0)",DAT_0015ea00,0,0);
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  uVar1 = (*DAT_0015aef8)(param_1,param_2,param_3);
  (*DAT_0015aef8)(&LAB_0004167c_1,0);
  return uVar1;
}
