// 功能：刷新 I-cache 别名：修改页表项获得别名地址后写 TTBR/ASID、执行 DSB/ISB，并刷新用户区间 I-cache
// 名称：flush_icache_alias
// 地址：0xc0412d78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void flush_icache_alias(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 in_cr7;
  undefined4 in_cr8;

  uVar2 = (param_2 & 0x3000) - 0xc000;
  (*DAT_c078d024)((*_DAT_c0836228 & 0xfffff000) + 0x7f000000 + ((uVar2 & 0x1fffff) >> 0xc) * 4,
                  _DAT_c0836218 | param_1 << 0xc | 0x200,0);
  DataSynchronizationBarrier(6);
  coprocessor_moveto(0xf,0,1,uVar2,in_cr8,in_cr7);
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  iVar1 = (param_2 & 0xfff) + uVar2;
  v7_coherent_user_range(iVar1,iVar1 + param_3);
  return;
}
