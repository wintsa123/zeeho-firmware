// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：BTCall_updateByCiev
// 地址：0x3e944
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTCall_updateByCiev(BTCall_*, BTCall_ClccDir_e, BTCall_ClccState_e) */

undefined4
BTCall_updateByCiev(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    __android_log_print(6,0,"pCall NULL\n",param_2,param_4);
    uVar1 = 2;
  }
  else {
    *param_1 = param_3;
    if (param_2 != 2) {
      param_1[1] = param_2;
    }
    uVar1 = 0;
  }
  return uVar1;
}
