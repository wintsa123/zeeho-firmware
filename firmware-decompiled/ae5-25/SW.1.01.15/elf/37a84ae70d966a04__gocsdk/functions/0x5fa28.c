// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：FUN_0005fa28
// 地址：0x5fa28
// 组件：gocsdk
// 反编译器：Ghidra 12.2

bool FUN_0005fa28(void)

{
  float fVar1;

  fVar1 = (float)FUN_0005f908();
  return ABS(fVar1) < 1e-06;
}
