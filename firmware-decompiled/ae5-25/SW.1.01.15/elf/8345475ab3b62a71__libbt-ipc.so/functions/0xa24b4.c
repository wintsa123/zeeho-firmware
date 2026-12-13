// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a24b4
// 地址：0xa24b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a24d2) */

void FUN_000a24b4(void)

{
                    /* WARNING: Read-only address (ram,0x000100a0) is written */
  Elf32_Phdr_ARRAY_00010034[3].p_paddr = 0x16b58;
                    /* WARNING: Read-only address (ram,0x0001008e) is written */
  Elf32_Phdr_ARRAY_00010034[2].p_flags._2_2_ = 0x4b4;
                    /* WARNING: Read-only address (ram,0x00010090) is written */
  Elf32_Phdr_ARRAY_00010034[2].p_align._0_2_ = 0x55c;
  thunk_EXT_FUN_1000fbdc();
                    /* WARNING: Read-only address (ram,0x00028fa7) is written */
                    /* WARNING: Read-only address (ram,0x00028fa8) is written */
  (*(code *)0x1802004)(2);
  return;
}
