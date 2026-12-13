// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f6616
// 地址：0xf6616
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f6620) */

void FUN_000f6616(void)

{
  puRam0001c390 = (undefined1 *)0x4686ea3c;
                    /* WARNING: Read-only address (ram,0x000102a5) is written */
                    /* WARNING: Read-only address (ram,0x0001c390) is written */
  DWORD_ARRAY_00010120[0x61]._1_1_ = 0;
                    /* WARNING: Read-only address (ram,0x0001c394) is written */
  pcRam0001c394 = "LIB_INTERFACE";
  (*(code *)0x1816)();
                    /* WARNING: Read-only address (ram,0x0001c390) is written */
                    /* WARNING: Read-only address (ram,0x0001c390) is written */
                    /* WARNING: Read-only address (ram,0x0001c394) is written */
  puRam0001c390 = &LAB_0001e210;
                    /* WARNING: Read-only address (ram,0x000102a5) is written */
  DWORD_ARRAY_00010120[0x61]._1_1_ = 0;
  DAT_00057504 = 0;
  return;
}
