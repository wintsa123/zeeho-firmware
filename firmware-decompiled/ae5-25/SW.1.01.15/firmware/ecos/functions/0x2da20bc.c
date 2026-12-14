// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da56ae。
// 名称：FUN_ram_02da20bc
// 地址：0x2da20bc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da20bc(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int unaff_gp;

  iVar1 = unaff_gp + 0x8438 + param_1 * 0x2bc0 + param_3 * 0x118;
  FUN_ram_02da56ae(param_2,*(undefined4 *)(iVar1 + 0xb4),*(undefined4 *)(iVar1 + 0xb8),
                   param_1 & 0xff);
  return;
}
