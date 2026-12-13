// 功能：功能未能确认；检查 param_1 与掩码 0xe0 按位与的结果是否为零。
// 名称：FUN_0001d688
// 地址：0x1d688
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001d688(uint param_1,undefined4 param_2)

{
  uint uVar1;

  if ((param_1 & 0x180) == 0x180) {
    param_1 = param_1 & 0x7f;
    FUN_0009ca14(&DAT_000a60ad);
  }
  uVar1 = param_1 & 0xff;
  if (uVar1 == 0x9b) {
    uVar1 = 0x7b;
  }
  else if ((param_1 & 0xe0) == 0) {
    uVar1 = uVar1 + 0x40;
  }
  else {
    if (uVar1 != 0x7f) goto LAB_0001d6b8;
    uVar1 = 0x3f;
  }
  FUN_0009fd26(0x5e,param_2);
LAB_0001d6b8:
  FUN_0009fd26(uVar1,param_2);
  return;
}
