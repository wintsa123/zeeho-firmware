// 功能：功能未能确认；检查 param_1 与掩码 0x80 按位与的结果是否为零。
// 名称：rtw_chplan_get_default_regd_5g
// 地址：0x48102
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_chplan_get_default_regd_5g(uint param_1)

{
  undefined1 uVar1;

  if ((param_1 & 0x80) == 0) {
    uVar1 = (&DAT_0011c346)[param_1 * 4];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
