// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1c09a、FUN_ram_02d1c118、FUN_ram_02da6872、FUN_ram_02d9c2ea，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02da68ae
// 地址：0x2da68ae
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02da68ae(int param_1)

{
  byte bVar1;
  int unaff_gp;

  bVar1 = *(byte *)(unaff_gp + 0x2e0) >> 3;
  _DAT_ram_9c00d000 = bVar1 & 1;
  if ((bVar1 & 1) != 0) {
    do {
    } while (_DAT_ram_9c00d05c != 0);
    _DAT_ram_9c00d000 = _DAT_ram_9c00d05c;
    _DAT_ram_9c00d050 = _DAT_ram_9c00d05c;
    _DAT_ram_9c00d058 = _DAT_ram_9c00d05c;
  }
  _DAT_ram_9c00d048 = 1;
  if (((_DAT_ram_9c00d920 & 1) != 0) || (_DAT_ram_9c00d0ac != 0)) {
    if ((_DAT_ram_9c00d920 & 1) != 0) {
      _DAT_ram_9c00d904 = 0;
      _DAT_ram_9c00d920 = 0;
    }
    if (_DAT_ram_9c00d0ac != 0) {
      _DAT_ram_9c00d0ac = 0;
    }
    _DAT_ram_9c00d030 = 0;
    _DAT_ram_9c00d038 = 0;
    _DAT_ram_9c00d0a8 = 0;
    _DAT_ram_9c00d558 = 0;
  }
  FUN_ram_02d1c09a(4,100,0x66,0x1f,99);
  FUN_ram_02d1c118(4,100,0x66,0x1f,99);
  if (param_1 != 0) {
    FUN_ram_02da6872(param_1);
  }
  _DAT_ram_9c00d9c8 = FUN_ram_02d9c2ea();
  do {
  } while ((_DAT_ram_9c00d920 >> 2 & 1) != 0);
  _DAT_ram_9c00d908 = 0x20;
  _DAT_ram_9c00d90c = 4;
  do {
  } while ((_DAT_ram_9c00d920 >> 1 & 1) == 0);
  _DAT_ram_9c00d904 = 0;
  *(undefined1 *)(unaff_gp + -0x1e324) = 0;
  return;
}
