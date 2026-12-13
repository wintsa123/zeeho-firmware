// 功能：功能未能确认；检查条件 param_3 < 1。
// 名称：sws_convertPalette8ToPacked32
// 地址：0x3bf1c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void sws_convertPalette8ToPacked32(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte *pbVar3;

  if (param_3 < 1) {
    return;
  }
  pbVar1 = (byte *)(param_1 + -1);
  puVar2 = (undefined4 *)(param_2 + -4);
  pbVar3 = pbVar1 + param_3;
  do {
    pbVar1 = pbVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *(undefined4 *)(param_4 + (uint)*pbVar1 * 4);
  } while (pbVar3 != pbVar1);
  return;
}
