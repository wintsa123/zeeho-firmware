// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e65716，返回处理结果。
// 名称：FUN_ram_02e6340e
// 地址：0x2e6340e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6340e(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_ram_02e65716();
  *puVar1 = 0x16;
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  return *puVar1;
}
