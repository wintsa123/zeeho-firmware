// 功能：功能未能确认；可见调用方 QFontEngineQPA::extractHeaderField。
// 名称：FUN_41b549fa
// 地址：0x41b549fa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b549fa(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;

  pbVar5 = (byte *)*param_1;
  bVar1 = pbVar5[1];
  bVar2 = pbVar5[2];
  bVar3 = pbVar5[3];
  bVar4 = *pbVar5;
  *param_1 = pbVar5 + 4;
  return (uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)bVar3 | (uint)bVar4 << 0x18;
}
