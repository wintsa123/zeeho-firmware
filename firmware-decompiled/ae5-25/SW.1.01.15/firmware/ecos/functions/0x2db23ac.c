// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1aee0、FUN_ram_02e6869e，使用字符串 "PlayRomTable Thread"，并访问全局量 LAB_ram_02db77f4，根据条件分支处理。
// 名称：FUN_ram_02db23ac
// 地址：0x2db23ac
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02db23ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x1d300) = *(undefined4 *)(unaff_gp + -0xb24);
  *(undefined4 *)(unaff_gp + 0x1d304) = param_1;
  *(undefined4 *)(unaff_gp + 0x1d308) = param_3;
  *(undefined4 *)(unaff_gp + 0x1d30c) = param_4;
  *(undefined4 *)(unaff_gp + 0x1d314) = param_5;
  iVar1 = FUN_ram_02d1aee0("PlayRomTable Thread",&LAB_ram_02db77f4,unaff_gp + 0x1d300,0xe,0x1000,1,
                           unaff_gp + 0x1d310);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[%s], error = %d, line = %d\n","PE_PlayRomTablebyThread",0xfffffff4,0x158);
  }
  return 0xfffffff4;
}
