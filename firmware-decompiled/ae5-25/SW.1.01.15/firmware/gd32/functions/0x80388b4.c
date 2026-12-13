// 功能：汇总指定的五个状态字节，按相对阈值 2 的比较结果返回状态码。
// 名称：FUN_080388b4
// 地址：0x80388b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080388b4(void)

{
  undefined4 uVar1;

  if (DAT_20007986 < 2) {
    uVar1 = 9;
  }
  else if (DAT_20007987 < 2) {
    uVar1 = 9;
  }
  else if (DAT_20007988 < 2) {
    uVar1 = 9;
  }
  else if (DAT_2000798b < 2) {
    uVar1 = 9;
  }
  else if (DAT_2000798c < 2) {
    uVar1 = 9;
  }
  else {
    uVar1 = 0;
  }
  if (2 < DAT_20007986) {
    return 8;
  }
  if (2 < DAT_20007987) {
    return 8;
  }
  if (2 < DAT_20007988) {
    return 8;
  }
  if (2 < DAT_2000798b) {
    return 8;
  }
  if (2 < DAT_2000798c) {
    uVar1 = 8;
  }
  return uVar1;
}
