// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9ad54、FUN_ram_02e6869e、FUN_ram_02d1c09a、FUN_ram_02d1c118、FUN_ram_02d9c2ea，使用字符串 "[%s] sbus_monitor_reset & sbus_arbiter_reset.…"，并访问全局量 LAB_ram_02d9af2e，根据条件分支处理。
// 名称：FUN_ram_02d9aeca
// 地址：0x2d9aeca
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d9aeca(void)

{
  int unaff_gp;

  FUN_ram_02d9ad54();
  _DAT_ram_9c00d558 = 0;
  _DAT_ram_9c00d55c = 0;
  _DAT_ram_9c00d564 = 0;
  if ((*(byte *)(unaff_gp + 0x2e0) >> 3 & 1) != 0) {
    _DAT_ram_9c00d058 = 0xff;
    _DAT_ram_9c00d050 = 0x1f5;
    do {
      if (_DAT_ram_9c00d05c == 0) goto LAB_ram_02d9af2e;
      _DAT_ram_9c00d050 = _DAT_ram_9c00d050 + -1;
    } while (_DAT_ram_9c00d050 != 0);
    _DAT_ram_9c00d054 = 1;
    FUN_ram_02e6869e("[%s] sbus_monitor_reset & sbus_arbiter_reset... %d\n","RV_DecoderErrorHandler"
                     ,0xee3);
LAB_ram_02d9af2e:
    _DAT_ram_9c00d048 = 1;
    _DAT_ram_9c00d000 = 0;
    _DAT_ram_9c00d050 = 0;
    _DAT_ram_9c00d058 = 0;
  }
  FUN_ram_02d1c09a(4,0x71,0x70,0x6c,0x6b);
  FUN_ram_02d1c118(4,0x71,0x70,0x6c,0x6b);
  _DAT_ram_9c00d9c8 = FUN_ram_02d9c2ea();
  return;
}
