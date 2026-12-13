// 功能：功能未能确认；可见对 __asan_backtrace_pcinfo、__asan_backtrace_syminfo 的调用。
// 名称：FUN_00028960
// 地址：0x28960
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00028960(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  local_1c = 0;
  local_24 = param_3;
  uStack_20 = param_3;
  __asan_backtrace_pcinfo(*(undefined4 *)(param_1 + 8),param_2,0x28ac1,&DAT_0002895d,&local_24);
  uVar1 = 1;
  if (local_1c == 0) {
    __asan_backtrace_syminfo
              (*(undefined4 *)(param_1 + 8),param_2,&LAB_00028bd4_1,&DAT_0002895d,&local_24);
    uVar1 = 0;
    if (local_1c != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
