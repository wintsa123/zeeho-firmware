// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffc、0xffffff00、0xff00ffff。
// 名称：FUN_ram_02ddc24a
// 地址：0x2ddc24a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02ddc24a(int param_1,int param_2)

{
  if (param_1 == 0) {
    _DAT_ram_9c00a380 = param_2 + 3U & 0xfffffffc | _DAT_ram_9c00a380 & 0xffffff00;
  }
  else if (param_1 == 1) {
    _DAT_ram_9c00a380 = _DAT_ram_9c00a380 & 0xff00ffff | (param_2 + 3U & 0xfffffffc) << 0x10;
  }
  else {
    _DAT_ram_9c00a380 = 0;
  }
  return;
}
