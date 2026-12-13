// 功能：功能未能确认；可见调用方 QString::compare_helper。
// 名称：FUN_4150c104
// 地址：0x4150c104
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150c104(ushort *param_1,int param_2,int param_3)

{
  ushort uVar1;
  byte *pbVar2;
  ushort *puVar3;

  puVar3 = param_1 + param_3;
  pbVar2 = (byte *)(param_2 + -1);
  do {
    if (puVar3 <= param_1) {
      return 0;
    }
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    pbVar2 = pbVar2 + 1;
  } while ((uint)uVar1 - (uint)*pbVar2 == 0);
  return (uint)uVar1 - (uint)*pbVar2;
}
