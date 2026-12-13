// 功能：功能未能确认；可见对 sincosf 的调用。
// 名称：fromPolar
// 地址：0x414fc4c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineF::fromPolar(float, float) */

undefined4 QLineF::fromPolar(float param_1,float param_2)

{
  float local_28;
  float local_24 [6];

  sincosf((param_2 * 6.2831855) / 360.0,local_24,&local_28);
  return 0;
}
