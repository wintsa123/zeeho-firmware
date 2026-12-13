// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_415605f4
// 地址：0x415605f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415605f4(int param_1)

{
  void *pvVar1;

  if (*(int *)(param_1 + 0x80) == 0) {
    if (*(int *)(*(int *)(param_1 + 0xb4) + 4) == 0) {
      pvVar1 = operator_new(0xc);
      FUN_41560adc(pvVar1,param_1 + 0xbc,1);
    }
    else {
      pvVar1 = operator_new(0xc);
      FUN_41560adc(pvVar1,param_1 + 0xb4,0);
    }
    *(void **)(param_1 + 0x80) = pvVar1;
  }
  return *(undefined4 *)(param_1 + 0x80);
}
