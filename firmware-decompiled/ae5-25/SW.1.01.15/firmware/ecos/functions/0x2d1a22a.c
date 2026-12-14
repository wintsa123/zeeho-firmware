// 功能：按 32 字节缓存行检查地址和长度，满足对齐后进入刷新及失效处理，否则打印调用点并触发异常。
// 名称：FUN_ram_02d1a22a
// 地址：0x2d1a22a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1a22a(uint param_1,uint param_2)

{
  if (((param_1 & 0x1f) == 0) && ((param_2 & 0x1f) == 0)) {
    FUN_ram_02e6e072();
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
