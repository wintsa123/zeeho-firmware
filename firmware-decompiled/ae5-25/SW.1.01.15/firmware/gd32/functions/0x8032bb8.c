// 功能：在 0x8055ed0 的 40 字节列表中检查块号是否需要读写回调。
// 名称：FUN_08032bb8
// 地址：0x8032bb8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08032bb8(uint param_1)

{
  byte *pbVar2;
  byte *pbVar1;

  pbVar2 = &DAT_08055ed0;
  do {
    pbVar1 = pbVar2 + 1;
    if (*pbVar2 == param_1) {
      return 1;
    }
    pbVar2 = pbVar1;
  } while (pbVar1 != (byte *)0x8055ef8);
  return 0;
}
