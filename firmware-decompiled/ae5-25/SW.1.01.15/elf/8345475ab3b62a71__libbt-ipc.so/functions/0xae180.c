// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ae180
// 地址：0xae180
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ae180(void)

{
  byte *pbVar1;

  thunk_EXT_FUN_100358c0();
  FUN_000ae090(0,0x2010);
  DAT_00002dac = 0;
                    /* WARNING: Read-only address (ram,0x00029004) is written */
  __DT_REL[0x57].r_info = 0xffffffff;
                    /* WARNING: Read-only address (ram,0x00029361) is written */
  __DT_REL[0xc3].r_offset._1_1_ = 0;
                    /* WARNING: Read-only address (ram,0x00029360) is written */
  __DT_REL[0xc3].r_offset._0_1_ = 0x40;
  pbVar1 = (byte *)(*(code *)0)();
  if ((int)((uint)*pbVar1 << 0x1a) < 0) {
    if ((_DAT_00000710 == 0) || (*(ushort *)(_DAT_00000710 + 4) < 5)) {
      _DAT_000006fa = 0;
    }
    else {
      _DAT_000006fa = *(ushort *)(_DAT_00000710 + 4) - 4;
    }
    if ((_DAT_00000710 == 0) || (*(ushort *)(_DAT_00000710 + 4) < 5)) {
      _DAT_000006fc = 0;
    }
    else {
      _DAT_000006fc = *(ushort *)(_DAT_00000710 + 4) - 4;
    }
    _DAT_000006fc = _DAT_000006fc << 3;
  }
  else {
    _DAT_000006fa = 0x1b;
    _DAT_000006fc = 0x148;
  }
  return;
}
