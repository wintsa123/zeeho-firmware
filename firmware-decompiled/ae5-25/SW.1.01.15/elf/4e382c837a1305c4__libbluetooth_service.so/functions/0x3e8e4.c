// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：BTCall_clearInfo
// 地址：0x3e8e4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTCall_clearInfo(BTCall_*, BTCall_ClccRole_e) */

undefined4 BTCall_clearInfo(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    __android_log_print(6,0,"pCall NULL\n");
    uVar1 = 2;
  }
  else {
    param_1[5] = param_2;
    *(undefined1 *)(param_1 + 4) = 0;
    *param_1 = 0xffffffff;
    memset(param_1 + 6,0,0x80);
    uVar1 = 0;
  }
  return uVar1;
}
