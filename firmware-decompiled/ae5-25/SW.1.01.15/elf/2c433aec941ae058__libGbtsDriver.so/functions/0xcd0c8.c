// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000cd0c8
// 地址：0xcd0c8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000cd0e6) */

void FUN_000cd0c8(void)

{
                    /* WARNING: Read-only address (ram,0x000100a0) is written */
  Elf32_Phdr_ARRAY_00010034[3].p_paddr = 0x16b58;
                    /* WARNING: Read-only address (ram,0x0001008e) is written */
  Elf32_Phdr_ARRAY_00010034[2].p_flags._2_2_ = 0x4b4;
                    /* WARNING: Read-only address (ram,0x00010090) is written */
  Elf32_Phdr_ARRAY_00010034[2].p_align._0_2_ = 0x55c;
  thunk_EXT_FUN_1000fbdc();
                    /* WARNING: Read-only address (ram,0x00026b75) is written */
                    /* WARNING: Read-only address (ram,0x00026b76) is written */
  (*(code *)0)(2);
  return;
}
