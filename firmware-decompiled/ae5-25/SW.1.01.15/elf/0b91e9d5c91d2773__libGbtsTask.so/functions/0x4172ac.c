// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004172ac
// 地址：0x4172ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004172ac(void)

{
  uint uVar1;

  thunk_EXT_FUN_b4031004();
  thunk_EXT_FUN_b403100a(0x7880e055);
  thunk_EXT_FUN_b403100a(&DAT_06ec0001,0xff);
  DAT_06ec0005 = 0x1f;
  thunk_EXT_FUN_b403100a(&DAT_82880001,0xff);
  _DAT_82880001 = 0;
  _DAT_82880005 = 0;
  _DAT_82880009 = (uint)DAT_7310001c;
  uVar1 = (*_DAT_fffc0001)();
  _DAT_82880001 = uVar1 & 0xfffc0001;
  _DAT_82880005 = uVar1 & 0xfffc0001;
  return;
}
