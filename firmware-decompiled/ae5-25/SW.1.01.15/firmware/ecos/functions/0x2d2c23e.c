// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1aff2，读写参数对象字段。
// 名称：FUN_ram_02d2c23e
// 地址：0x2d2c23e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c23e(uint *param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = _DAT_ram_9c004ef4;
  FUN_ram_02d1aff2(2);
  uVar1 = (uint)((uVar1 & 0x7ff) != (_DAT_ram_9c004ef4 & 0x7ff));
  *param_2 = uVar1;
  *param_1 = uVar1;
  return;
}
