// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2bf70、FUN_ram_02e2bfda，操作全局量 DAT_ram_9c007a18_1、DAT_ram_9c007a1c_1，按多分支选择处理路径。
// 名称：FUN_ram_02e2de5c
// 地址：0x2e2de5c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2de5c(uint param_1,undefined1 param_2,uint param_3)

{
  FUN_ram_02e2bf70();
  if (param_1 < 4) {
    param_3 = param_3 & 3;
    switch(param_1) {
    case 0:
      _DAT_ram_9c007a18 = CONCAT31(DAT_ram_9c007a18_1,param_2);
      _DAT_ram_9c007a18 = _DAT_ram_9c007a18 & 0xfffffcff | param_3 << 8;
      break;
    case 1:
      _DAT_ram_9c007a1c = CONCAT31(DAT_ram_9c007a1c_1,param_2);
      _DAT_ram_9c007a1c = _DAT_ram_9c007a1c & 0xfffffcff | param_3 << 8;
      break;
    case 2:
      _DAT_ram_9c007a20 = CONCAT31(DAT_ram_9c007a20_1,param_2);
      _DAT_ram_9c007a20 = _DAT_ram_9c007a20 & 0xfffffcff | param_3 << 8;
      break;
    case 3:
      _DAT_ram_9c007a24 = CONCAT31(DAT_ram_9c007a24_1,param_2);
      _DAT_ram_9c007a24 = _DAT_ram_9c007a24 & 0xfffffcff | param_3 << 8;
    }
  }
  FUN_ram_02e2bfda();
  return;
}
