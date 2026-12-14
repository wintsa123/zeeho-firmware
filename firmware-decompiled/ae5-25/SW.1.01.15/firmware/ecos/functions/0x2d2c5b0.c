// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x79e8、0xfffffff8、0x79d8。
// 名称：FUN_ram_02d2c5b0
// 地址：0x2d2c5b0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c5b0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int unaff_gp;

  *(uint *)(unaff_gp + 0x79e8) = param_1;
  _DAT_ram_9c005208 = _DAT_ram_9c005208 & 0xfffffff8 | param_1 & 7;
  uVar2 = (uint)(*(int *)(unaff_gp + 0x79d8) == 0);
  uVar1 = _DAT_ram_9c005244 & 0xfffffffe | uVar2;
  _DAT_ram_9c00523c = _DAT_ram_9c00523c & 0xfffffffe | *(byte *)(unaff_gp + 0x79dc) & 1;
  if ((param_1 == 1) && (uVar2 != 0)) {
    uVar1 = _DAT_ram_9c005244 & 0xfffffffe;
  }
  _DAT_ram_9c005244 = uVar1;
  return;
}
