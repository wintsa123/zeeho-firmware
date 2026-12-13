// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：BTCall_setStatus
// 地址：0x3e9dc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTCall_setStatus(BTCall_*, int) */

undefined4 BTCall_setStatus(BTCall_ *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == (BTCall_ *)0x0) {
    __android_log_print(6,0,"pCall NULL\n");
    uVar1 = 2;
  }
  else {
    *(int *)param_1 = param_2;
    uVar1 = 0;
  }
  return uVar1;
}
