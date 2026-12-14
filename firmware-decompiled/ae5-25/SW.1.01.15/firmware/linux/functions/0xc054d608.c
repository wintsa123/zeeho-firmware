// 功能：关闭本地中断并进入时钟 enable 临界区：保存中断标志到全局 clk_enable_lock_flags，检查并告警加锁状态（warn_slowpath_null，clk.c 0x82/0x83），递增锁持有计数，返回原 CPSR 中断状态供解锁使用。
// 名称：clk_enable_lock
// 地址：0xc054d608
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int clk_enable_lock(void)

{
  undefined4 in_r3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  undefined4 uStack_10;

  disableIRQinterrupts();
  uStack_10 = in_r3;
  if ((_DAT_c0848184 != 0) && (DAT_c08347dc == '\0')) {
    DAT_c08347dc = '\x01';
    warn_slowpath_null("drivers/clk/clk.c",0x82);
  }
  if ((_DAT_c0848188 != 0) && (DAT_c08347dd == '\0')) {
    DAT_c08347dd = '\x01';
    warn_slowpath_null("drivers/clk/clk.c",0x83);
  }
  _DAT_c0848188 = 1;
  _DAT_c0848184 = *(undefined4 *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  return (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
}
