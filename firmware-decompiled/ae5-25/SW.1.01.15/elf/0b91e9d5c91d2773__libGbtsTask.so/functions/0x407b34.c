// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00407b34
// 地址：0x407b34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407b34(void)

{
  if (DAT_02a50001 != '\0') {
    (*_DAT_0ca00001)(0,0x126,1,0x85);
    thunk_EXT_FUN_b4031000();
  }
  _DAT_c3840011 = 0xc3840001;
  if ((int)((uint)DAT_57d40001 << 0x19) < 0) {
    (*_DAT_e2100001)();
    _DAT_c384000d = &DAT_e2100001;
  }
  DAT_02a50001 = 0;
  DAT_75040000 = 0;
  return;
}
