// 功能：功能未能确认；可见对 disableIRQinterrupts、SBORROW4 的调用。
// 名称：skb_still_in_host_queue
// 地址：0xc0666ba8
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong skb_still_in_host_queue(uint param_1,uint param_2)

{
  uint uVar1;
  byte in_Q;

  if (((*(byte *)(param_2 + 0x62) & 0xc) == 4) && (1 < *(int *)(param_2 + 0x170))) {
    uVar1 = *(uint *)(param_2 + 200);
    if (uVar1 == param_1) {
      disableIRQinterrupts();
      iRam00000180 = iRam00000180 + 1;
      return CONCAT44((uint)(byte)(((int)(uVar1 - param_1) < 0) << 4 | 8U | (param_1 <= uVar1) << 2
                                   | SBORROW4(uVar1,param_1) << 1 | in_Q) << 0x1b,1);
    }
  }
  return (ulonglong)param_2 << 0x20;
}
