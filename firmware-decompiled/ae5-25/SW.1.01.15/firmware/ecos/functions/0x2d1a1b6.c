// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6dfbe、FUN_ram_02e6869e、syscall，使用字符串 "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d1a1b6
// 地址：0x2d1a1b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1a1b6(uint param_1,uint param_2)

{
  if (((param_1 & 0x1f) == 0) && ((param_2 & 0x1f) == 0)) {
    FUN_ram_02e6dfbe();
    return 0;
  }
  FUN_ram_02e6869e("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
  FUN_ram_02e6869e("~ WARNING: Flush/Invalidate w/ non-cacheline-aligned addr/size ~\n");
  FUN_ram_02e6869e("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
  FUN_ram_02e6869e("\tFlush/Invalidate address = 0x%08x\n",param_1);
  FUN_ram_02e6869e("\t                 size    = %u\n",param_2);
  FUN_ram_02e6869e("\tCaller Address = 0x%08x\n");
  syscall(0x911);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
