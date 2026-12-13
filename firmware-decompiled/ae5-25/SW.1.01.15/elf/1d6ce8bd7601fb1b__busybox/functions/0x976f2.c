// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000976f2
// 地址：0x976f2
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_000976f2(byte *param_1)

{
  byte *pbVar1;

  do {
    do {
      pbVar1 = param_1;
      param_1 = pbVar1 + 1;
    } while (*pbVar1 == 0x20);
  } while (*pbVar1 - 9 < 5);
  return pbVar1;
}
