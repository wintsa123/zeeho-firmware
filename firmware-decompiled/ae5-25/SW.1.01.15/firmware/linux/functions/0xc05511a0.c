// 功能：按目标频率搜索 PLLC 参数表并写入 0xf0800220 附近的配置寄存器。
// 名称：sp_clk_set_pllc
// 地址：0xc05511a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_clk_set_pllc(uint param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  bool bVar4;

  uVar1 = 675000000;
  iVar3 = 0xd;
  puVar2 = &UNK_c06ec6a8;
  while( true ) {
    if (uVar1 <= param_1) {
      iVar3 = iVar3 * 0xc;
      _DAT_f0800220 = *(uint *)(&UNK_c06ec6ac + iVar3) | 0x89f90000;
      _DAT_f0800224 = *(uint *)(&UNK_c06ec6b0 + iVar3) | 0x320000;
      _DAT_f0800200 = (uint)((byte)(&UNK_c06ec6b3)[iVar3] >> 7) << 2 | 0x40000;
      return;
    }
    bVar4 = iVar3 == 0;
    iVar3 = iVar3 + -1;
    if (bVar4) break;
    uVar1 = *(uint *)(puVar2 + 0x90);
    puVar2 = puVar2 + -0xc;
  }
  return;
}
