// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6aab0、Fatal、FUN_ram_02e6a352，使用字符串 "Fatal (internal) error in %s, line %d: %s "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d31168
// 地址：0x2d31168
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d31168(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  FUN_ram_02e6aab0(0x2fe3b00,"Fatal (internal) error in %s, line %d: %s\n",param_2,param_3,param_1);
  iVar1 = FUN_ram_02e6a352();
  if (iVar1 == 16000) {
    return 3;
  }
  if (iVar1 < 0x3e81) {
    if (iVar1 == 8000) {
      return 6;
    }
    if (iVar1 == 12000) {
      return 4;
    }
  }
  else {
    if (iVar1 == 24000) {
      return 2;
    }
    if (iVar1 == 48000) {
      return 1;
    }
  }
  FUN_ram_02d31168("assertion failed: 0","celt/celt.c",0x54);
  return 1;
}
