// 功能：功能未能确认；检查 *pbVar1 与掩码 0xdf 按位与的结果是否为零。
// 名称：FUN_000976dc
// 地址：0x976dc
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_000976dc(byte *param_1)

{
  byte *pbVar1;

  do {
    pbVar1 = param_1;
    if ((*pbVar1 & 0xdf) == 0) {
      return pbVar1;
    }
    param_1 = pbVar1 + 1;
  } while (4 < *pbVar1 - 9);
  return pbVar1;
}
