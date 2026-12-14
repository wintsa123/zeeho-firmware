// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1270，返回处理结果。
// 名称：FUN_ram_02e5e2d4
// 地址：0x2e5e2d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5e2d4(uint param_1,uint param_2)

{
  int unaff_gp;

  if (param_1 < 0xc1) {
    *(ushort *)(*(int *)(unaff_gp + 0x1270) + param_1 * 2) =
         (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
    return 0;
  }
  return 4;
}
