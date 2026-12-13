// 功能：功能未能确认；可见对 __hw_addr_unsync、__dev_set_rx_mode 的调用。
// 名称：dev_mc_unsync
// 地址：0xc062e370
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_mc_unsync(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uStack_10;

  if (*(char *)(param_1 + 0x17f) != *(char *)(param_2 + 0x17f)) {
    return;
  }
  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x130) + 0xe0);
  uStack_10 = param_4;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  __hw_addr_unsync(param_1 + 0x194,param_2 + 0x194,*(undefined1 *)(param_1 + 0x17f));
  __dev_set_rx_mode(param_1);
  __local_bh_enable_ip(0xc062e3a0,0x200);
  return;
}
