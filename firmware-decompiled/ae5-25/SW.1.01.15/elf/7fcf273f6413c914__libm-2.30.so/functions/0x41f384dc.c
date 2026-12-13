// 功能：功能未能确认；可见调用方 catanhf。
// 名称：FUN_41f384dc
// 地址：0x41f384dc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float FUN_41f384dc(void)

{
  undefined8 in_d0;
  float fVar1;

  fVar1 = (float)((ulonglong)in_d0 >> 0x20);
  return fVar1 * fVar1 + ((float)in_d0 - 1.0) * ((float)in_d0 + 1.0);
}
