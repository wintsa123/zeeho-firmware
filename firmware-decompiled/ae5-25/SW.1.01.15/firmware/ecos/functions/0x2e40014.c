// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xefb、0xefc、0xf40，返回处理结果。
// 名称：FUN_ram_02e40014
// 地址：0x2e40014
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40014(ushort param_1)

{
  int unaff_gp;

  if (((byte)param_1 < 4) && (param_1 >> 8 < 4)) {
    *(byte *)(unaff_gp + 0xefb) = (byte)param_1;
    *(char *)(unaff_gp + 0xefc) = (char)(param_1 >> 8);
    *(uint *)(*(int *)(unaff_gp + 0xf40) + 0xf0) =
         *(uint *)(*(int *)(unaff_gp + 0xf40) + 0xf0) & 0xfffb | (uint)(param_1 >> 8) << 2;
    return 0;
  }
  return 1;
}
