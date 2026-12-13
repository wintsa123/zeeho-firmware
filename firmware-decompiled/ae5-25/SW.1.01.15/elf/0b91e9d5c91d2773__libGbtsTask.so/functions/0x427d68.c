// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00427d68
// 地址：0x427d68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00427d68(void)

{
  thunk_EXT_FUN_b4031004();
  _DAT_794c0015 = 0;
  if (_DAT_794c0009 == 0) {
    _DAT_794c0009 = (*_DAT_18000001)((uint)DAT_aa04000d * 0x7c);
    if ((_DAT_794c0009 == 0) ||
       (thunk_EXT_FUN_48fb100a(_DAT_794c0009,(uint)DAT_aa04000d * 0x7c), _DAT_794c0009 == 0)) {
      (*_DAT_0ca00001)(0,0x21c,1,0x85);
      thunk_EXT_FUN_b4031000();
    }
  }
  return;
}
