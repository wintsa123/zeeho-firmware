// 功能：对编号 0x14 的输入执行持续时间判定。条件中断时复位计数，连续达到 80 后在后续满足条件的调用中清标志并提交事件 9。
// 名称：FUN_08020fe0
// 地址：0x8020fe0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08020fe0(void)

{
  int iVar1;

  iVar1 = FUN_08046a10();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_08022d50();
  if (iVar1 != 1) {
    return;
  }
  iVar1 = FUN_0803c2ec(0x14);
  if ((iVar1 == 1) && (DAT_20005570 == '\0')) {
    DAT_20005570 = '\x01';
    if (DAT_20005550 == '\0') {
LAB_08021038:
      iVar1 = FUN_0803c2ec(0x14);
      if (iVar1 == 0) goto LAB_08021012;
      if (DAT_20005550 == '\0') {
        _DAT_20005564 = 0;
        return;
      }
      goto LAB_08021002;
    }
  }
  else {
    if (DAT_20005550 == '\0') goto LAB_08021038;
LAB_08021002:
    if (DAT_20005570 != '\x01') {
      _DAT_20005564 = 0;
      return;
    }
  }
  iVar1 = FUN_0803c2ec(0x14);
  if (iVar1 != 0) {
    _DAT_20005564 = 0;
    return;
  }
LAB_08021012:
  if (_DAT_20005564 < 0x50) {
    _DAT_20005564 = _DAT_20005564 + 1;
    return;
  }
  DAT_20005570 = 0;
  FUN_08020e20(9);
  return;
}
