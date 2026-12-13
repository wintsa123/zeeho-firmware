// 功能：功能未能确认；检查条件 param_1 < 0x42。
// 名称：FUN_00012cac
// 地址：0x12cac
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined1 FUN_00012cac(uint param_1)

{
  if (param_1 < 0x42) {
    return (&DAT_00013304)[param_1];
  }
  return 0xc;
}
