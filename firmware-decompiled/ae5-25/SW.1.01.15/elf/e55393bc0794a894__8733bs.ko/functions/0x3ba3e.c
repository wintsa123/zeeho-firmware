// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：led_blink_hdl
// 地址：0x3ba3e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 led_blink_hdl(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
