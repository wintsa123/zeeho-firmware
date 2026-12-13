// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0001fc9a
// 地址：0x1fc9a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fc9a(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;

  pbVar2 = param_1;
  do {
    if (pbVar2 == param_1 + param_2) {
      return 0;
    }
    bVar1 = *pbVar2;
  } while ((0x1f < bVar1) && (pbVar2 = pbVar2 + 1, bVar1 != 0x7f));
  return 1;
}
