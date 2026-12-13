// 功能：功能未能确认；可见调用方 QAbstractConcatenable::appendLatin1To。
// 名称：FUN_4150cf8a
// 地址：0x4150cf8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150cf8a(ushort *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;

  pbVar1 = param_2 + param_3;
  for (; param_2 != pbVar1; param_2 = param_2 + 1) {
    *param_1 = (ushort)*param_2;
    param_1 = param_1 + 1;
  }
  return;
}
