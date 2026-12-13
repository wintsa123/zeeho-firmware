// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040a7b2
// 地址：0x40a7b2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_0040a7b2(void)

{
  uint in_r3;

  if (_DAT_7fc8be0e < in_r3) {
    _DAT_7fc8be0e = FUN_0040a45e();
  }
  return _DAT_7fc8be0e;
}
