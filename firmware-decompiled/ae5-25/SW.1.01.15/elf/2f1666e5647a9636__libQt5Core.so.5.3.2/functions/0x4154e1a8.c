// 功能：功能未能确认；可见对 QUnicodeTables::properties 的调用。
// 名称：FUN_4154e1a8
// 地址：0x4154e1a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154e1a8(uint param_1,uint *param_2,uint *param_3)

{
  byte *pbVar1;

  pbVar1 = (byte *)QUnicodeTables::properties(param_1);
  *param_2 = (uint)*pbVar1;
  *param_3 = (uint)pbVar1[2];
  return;
}
