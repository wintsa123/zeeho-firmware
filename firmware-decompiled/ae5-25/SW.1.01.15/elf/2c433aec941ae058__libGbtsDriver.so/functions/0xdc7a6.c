// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000dc7a6
// 地址：0xdc7a6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000dc7e6) */
/* WARNING: Removing unreachable block (ram,0x000dc7b8) */
/* WARNING: Removing unreachable block (ram,0x000dc7c8) */
/* WARNING: Removing unreachable block (ram,0x000dc7d6) */

void FUN_000dc7a6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uRam00026b36 = 0;
                    /* WARNING: Read-only address (ram,0x00026b36) is written */
  FUN_000dc28c(0xed,0,param_3,param_4,param_4);
  (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0x19,0,2000,0,0);
                    /* WARNING: Read-only address (ram,0x00026b36) is written */
  uRam00026b36 = 1;
  return;
}
