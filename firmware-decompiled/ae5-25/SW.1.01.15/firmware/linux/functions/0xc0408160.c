// 功能：记录当前处理器标识并初始化 PV 表修正参数，随后调用 __fixup_a_pv_table 修正虚拟化代码中的跳转表
// 名称：FUN_c0408160
// 地址：0xc0408160
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc040817c) */
/* WARNING: Removing unreachable block (ram,0xc040818a) */
/* WARNING: Removing unreachable block (ram,0xc04093a0) */

void FUN_c0408160(void)

{
  uint unaff_r8;

  DAT_c0803a80 = unaff_r8 >> 0xc;
                    /* WARNING: Read-only address (ram,0xc0803a80) is written */
  DAT_c0803a84 = 0;
  __fixup_a_pv_table();
  return;
}
