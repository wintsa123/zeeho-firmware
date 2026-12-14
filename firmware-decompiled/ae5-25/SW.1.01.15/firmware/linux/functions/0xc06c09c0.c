// 功能：为TPACKET帧生成时间戳：取skb时间并转timespec，按软件/硬件时间戳与精度处理。
// 名称：tpacket_get_timestamp
// 地址：0xc06c09c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tpacket_get_timestamp(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = *(int *)(param_1 + 0xa0);
  if (((iVar1 != -0x10) && (param_3 << 0x19 < 0)) &&
     (*(int *)(iVar1 + 0x10) != 0 || *(int *)(iVar1 + 0x14) != 0)) {
    ns_to_timespec(&uStack_18);
    *param_2 = uStack_18;
    param_2[1] = uStack_14;
    return 0x80000000;
  }
  if (*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  ns_to_timespec(&uStack_18);
  *param_2 = uStack_18;
  param_2[1] = uStack_14;
  return 0x20000000;
}
