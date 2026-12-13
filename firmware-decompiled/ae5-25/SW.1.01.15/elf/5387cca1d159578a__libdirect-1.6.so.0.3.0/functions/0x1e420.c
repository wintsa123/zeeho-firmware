// 功能：功能未能确认；可见对 direct_futex、direct_messages_derror 的调用。
// 名称：direct_futex_wake
// 地址：0x1e420
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_futex_wake(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  do {
    iVar1 = direct_futex(param_1,1,param_2,0,0,0);
    if (iVar1 == 0) {
      return 0;
    }
  } while (iVar1 == 0x192fa3b8);
  if (*direct_config << 0x1c < 0) {
    return iVar1;
  }
  direct_messages_derror(iVar1,"Direct/Futex: FUTEX_WAKE (%p, %d) failed!\n",param_1,param_2);
  return iVar1;
}
