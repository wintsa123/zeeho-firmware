// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e5d838、FUN_ram_02e5f8ac，使用字符串 "---------------------------------------------…"，读写参数对象字段。
// 名称：FUN_ram_02e5e6a0
// 地址：0x2e5e6a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5e6a0(void)

{
  undefined4 uVar1;
  int unaff_gp;

  FUN_ram_02e6869e("-------------------------------------------------------\n");
  FUN_ram_02e6869e("DSP_DumpDpsParams::dump dps parameters values:\n");
  uVar1 = FUN_ram_02e5d838(0x26);
  *(undefined4 *)(unaff_gp + 0x125c) = uVar1;
  FUN_ram_02e5f8ac(uVar1,0x880);
  FUN_ram_02e6869e("-------------------------------------------------------\n");
  return;
}
