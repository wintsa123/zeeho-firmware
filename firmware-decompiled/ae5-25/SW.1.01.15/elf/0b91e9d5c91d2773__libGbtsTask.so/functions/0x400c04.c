// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00400c04
// 地址：0x400c04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00400c04(void)

{
  _DAT_3594e000 = 0x40000;
  if (((_DAT_3594e01a & 1) == 0) && (_DAT_742c0009 != 0)) {
    (*_DAT_0cfc0000)(0x27);
    _DAT_4000000d = 8;
    _DAT_3594e000 = 0x80000;
    (*_DAT_0cfc0000)(0x28);
    return;
  }
  thunk_EXT_FUN_b4031004();
  return;
}
