// 功能：功能未能确认；可见调用方 dlopen。
// 名称：FUN_000e4810
// 地址：0xe4810
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e4810(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 << 0x1c < 0) {
    FUN_000e6f10("You are trying to dlopen a %s shared library with RTLD_DEEPBIND flag which is incompatibe with sanitizer runtime (see https://github.com/google/sanitizers/issues/611 for details). If you want to run %s library under sanitizers please remove RTLD_DEEPBIND from dlopen flags.\n"
                 ,param_1,param_1,param_4,param_4);
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  return;
}
