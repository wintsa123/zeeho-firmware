// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02fba7ec，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e6df3c
// 地址：0x2e6df3c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e6df3c(void)

{
  if ((_DAT_ram_9c000268 & 0xf) < 0xc) {
    return *(undefined4 *)
            (&DAT_ram_02fba7ec +
            ((_DAT_ram_9c000268 & 0xf) + (_DAT_ram_9c000268 >> 4 & 1) * 0xc) * 4);
  }
  return 0;
}
