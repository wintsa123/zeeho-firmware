// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e5f8ac，使用字符串 "---------------------------------------------…"。
// 名称：FUN_ram_02e5e4f8
// 地址：0x2e5e4f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5e4f8(void)

{
  int unaff_gp;

  FUN_ram_02e6869e("-------------------------------------------------------\n");
  FUN_ram_02e6869e("DSP_DumpRiscParams::dump risc parameters values:\n");
  FUN_ram_02e5f8ac(*(undefined4 *)(unaff_gp + 0x1270),0xc0);
  FUN_ram_02e6869e("-------------------------------------------------------\n");
  return;
}
