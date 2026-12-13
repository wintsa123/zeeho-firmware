// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：DispSrv_SetUartServiceStart
// 地址：0x1381c
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetUartServiceStart() */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetUartServiceStart(void)

{
  int in_r0;
  char *pcVar1;
  undefined4 uVar2;

  if (*(int *)(in_r0 + 4) == 0) {
    uVar2 = 0x2b5;
    pcVar1 = "[%s:%d] Display service is not initialized!\n";
  }
  else {
    uVar2 = 0x2b8;
    pcVar1 = "[%s:%d] This api is not working anymore!\n";
  }
  __android_log_print(6,"SPDispControl",pcVar1,"DispSrv_SetUartServiceStart",uVar2);
  return 0;
}
