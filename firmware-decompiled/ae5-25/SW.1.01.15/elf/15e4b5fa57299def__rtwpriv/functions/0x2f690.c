// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f91c、FUN_00009138，操作全局量 DAT_0003e620，根据条件分支处理，返回处理结果。
// 名称：FUN_0002f690
// 地址：0x2f690
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f690(uint param_1)

{
  undefined4 *puVar1;

  DAT_0003e620 = FUN_0002f91c();
  if (DAT_0003e620 < param_1) {
    puVar1 = (undefined4 *)FUN_00009138();
    *puVar1 = 0xc;
    return 0xffffffff;
  }
  return 0;
}
