// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_421855f4
// 地址：0x421855f4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_421855f4(uint param_1)

{
  int iVar1;

  if (_DAT_843305c0 < param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = _DAT_843305b0 + 0x80 + param_1;
  }
  return iVar1;
}
