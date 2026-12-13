// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0001fc82
// 地址：0x1fc82
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fc82(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;

  pbVar2 = param_1;
  do {
    if (pbVar2 == param_1 + param_2) {
      return 0;
    }
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
  } while (bVar1 - 0x20 < 0x5f);
  return 1;
}
