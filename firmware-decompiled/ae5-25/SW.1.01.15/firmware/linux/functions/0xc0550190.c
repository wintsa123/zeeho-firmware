// 功能：读取 mux 当前父时钟索引：从寄存器 shift/width 位域提取编码，按 table 反查或按 INDEX_BIT/INDEX_ONE_BASED 解码，越界返回错误
// 名称：clk_mux_get_parent
// 地址：0xc0550190
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_mux_get_parent(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = clk_hw_get_num_parents();
  DataSynchronizationBarrier(0xf);
  uVar4 = **(uint **)(param_1 + 0xc) >> *(sbyte *)(param_1 + 0x18) & *(uint *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x10) == 0) {
    if ((uVar4 != 0) &&
       (((-1 < (int)((uint)*(byte *)(param_1 + 0x19) << 0x1e) ||
         (uVar4 = 0x1f - LZCOUNT(uVar4 & -uVar4), uVar4 != 0)) &&
        ((int)((uint)*(byte *)(param_1 + 0x19) << 0x1f) < 0)))) {
      uVar4 = uVar4 - 1;
    }
    uVar3 = uVar4;
    if (uVar4 < uVar1) {
LAB_c05501c6:
      return uVar3 & 0xff;
    }
  }
  else if (0 < (int)uVar1) {
    puVar2 = (uint *)(*(int *)(param_1 + 0x10) + -4);
    uVar3 = 0;
    do {
      puVar2 = puVar2 + 1;
      if (*puVar2 == uVar4) goto LAB_c05501c6;
      uVar3 = uVar3 + 1;
    } while (uVar1 != uVar3);
  }
  return 0xea;
}
