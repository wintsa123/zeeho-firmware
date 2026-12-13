// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：_rtw_memcmp2
// 地址：0x689dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int _rtw_memcmp2(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;

  if (param_3 == 0) {
    return 0;
  }
  pbVar2 = (byte *)(param_1 + -1);
  pbVar1 = (byte *)(param_2 + -1);
  do {
    pbVar2 = pbVar2 + 1;
    pbVar1 = pbVar1 + 1;
    if ((uint)*pbVar2 != (uint)*pbVar1) {
      return (uint)*pbVar2 - (uint)*pbVar1;
    }
  } while (pbVar2 != (byte *)(param_3 + -1 + param_1));
  return 0;
}
