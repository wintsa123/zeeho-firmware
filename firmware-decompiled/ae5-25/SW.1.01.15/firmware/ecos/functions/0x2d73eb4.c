// 功能：功能未能确认；可见对 syscall 的调用。
// 名称：FUN_ram_02d73eb4
// 地址：0x2d73eb4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d73eb4(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    return;
  }
  FUN_ram_02e6869e("ASSERT: %s  %d  %s\n",param_1,param_2);
  FUN_ram_02e68a7a();
  syscall(0x911);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
