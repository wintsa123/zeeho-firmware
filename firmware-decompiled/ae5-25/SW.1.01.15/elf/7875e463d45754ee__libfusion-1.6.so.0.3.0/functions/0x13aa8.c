// 功能：功能未能确认。
// 名称：fusion_call_init
// 地址：0x13aa8
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_call_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_4 + 8);
  param_1[3] = param_2;
  param_1[5] = param_3;
  *param_1 = uVar1;
  return 0;
}
