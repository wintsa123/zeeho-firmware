// 功能：处理厂商库响应：校验响应操作码与状态机状态为 2 后，将长度和负载复制到全局缓冲并回调上层处理函数。
// 名称：FUN_0007cad2
// 地址：0x7cad2
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0007cad2(void *param_1,size_t param_2)

{
  uint uVar1;
  void *__dest;

  uVar1 = little_endian_read_16(param_1,3);
  if ((DAT_000d80b0 != uVar1) || (DAT_000d80b2 != '\x02')) {
    return;
  }
  bw_debug(0,"<<[vendor-resp] opcode:%04x,size:%d",(uint)DAT_000d80b0,param_2);
  __dest = (void *)(DAT_000d80a8 + 8);
  *(short *)(DAT_000d80a8 + 2) = (short)param_2;
  memcpy(__dest,param_1,param_2);
  DAT_000d80b2 = 0;
  if (DAT_000d80ac == (code *)0x0) {
    bw_debug(0,"%s,line:[%d],null!","bt_chipset_vnd_process_response",0x2c5);
    if (DAT_000d80ac == (code *)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0007cb1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000d80ac)(DAT_000d80a8);
  return;
}
