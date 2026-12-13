// 功能：功能未能确认；检查 param_1 与掩码 0xffff0000 按位与的结果是否为零。
// 名称：FUN_0002dcb6
// 地址：0x2dcb6
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0002dcb6(uint param_1)

{
  uint uVar1;

  if ((param_1 & 0xffff0000) == 0) {
    if ((param_1 & 0xff00) == 0) {
      uVar1 = (uint)(byte)(&DAT_000c0424)[param_1];
    }
    else {
      uVar1 = (byte)(&DAT_000c0424)[param_1 >> 8] + 8;
    }
  }
  else if ((param_1 & 0xff000000) == 0) {
    uVar1 = (byte)(&DAT_000c0424)[param_1 >> 0x10] + 0x10;
  }
  else {
    uVar1 = (byte)(&DAT_000c0424)[param_1 >> 0x18] + 0x18;
  }
  return uVar1;
}
