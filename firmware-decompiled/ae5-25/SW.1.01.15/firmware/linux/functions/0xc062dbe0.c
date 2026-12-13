// 功能：功能未能确认；可见对 __hw_addr_flush、__local_bh_enable_ip 的调用。
// 名称：dev_uc_flush
// 地址：0xc062dbe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_uc_flush(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;

  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  uStack_8 = param_4;
  __hw_addr_flush(param_1 + 0x188);
  __local_bh_enable_ip(dev_uc_flush,0x200);
  return;
}
