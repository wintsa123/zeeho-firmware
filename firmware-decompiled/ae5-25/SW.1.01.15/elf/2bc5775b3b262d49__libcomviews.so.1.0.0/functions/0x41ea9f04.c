// 功能：Reed-Solomon 有限域乘法辅助：基于 GF(256) 对数/指数表计算乘积。
// 名称：FUN_41ea9f04
// 地址：0x41ea9f04
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41ea9f04(uint *param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_1[1];
  for (; (int)uVar1 <= param_2;
      param_2 = ((int)(param_2 - uVar1) >> (*param_1 & 0xff)) + (param_2 - uVar1 & uVar1)) {
  }
  return;
}
