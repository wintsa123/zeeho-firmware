// 功能：实现 led_blink_hdl：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：led_blink_hdl
// 地址：0x3bcf4
// 组件：8821cs.ko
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
