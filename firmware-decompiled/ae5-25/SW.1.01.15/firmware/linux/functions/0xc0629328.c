// 功能：根据 IFF_PROMISC/IFF_ALLMULTI 标志和设备多播地址数量决定接收过滤模式，并调用网卡驱动的 ndo_set_rx_mode 下发给硬件。
// 名称：__dev_set_rx_mode
// 地址：0xc0629328
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dev_set_rx_mode(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;

  if (-1 < *(int *)(param_1 + 0x140) << 0x1f) {
    return;
  }
  if (*(int *)(param_1 + 0x30) << 0x1e < 0) {
    iVar1 = *(int *)(param_1 + 0x130);
    if (-1 < *(int *)(param_1 + 0x144) << 0x13) {
      if (*(int *)(param_1 + 400) == 0) {
        if (*(char *)(param_1 + 0x187) != '\0') {
          __dev_set_promiscuity(param_1,0xffffffff,0);
          *(undefined1 *)(param_1 + 0x187) = 0;
        }
      }
      else if (*(char *)(param_1 + 0x187) == '\0') {
        __dev_set_promiscuity(param_1,1);
        *(undefined1 *)(param_1 + 0x187) = 1;
      }
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x20);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc062935c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1);
      return;
    }
  }
  return;
}
