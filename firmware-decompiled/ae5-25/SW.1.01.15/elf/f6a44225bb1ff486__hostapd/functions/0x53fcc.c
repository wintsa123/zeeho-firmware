// 功能：功能未能确认；可见对 nla_get_u64 的调用。
// 名称：FUN_00053fcc
// 地址：0x53fcc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00053fcc(undefined4 *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int local_c0;
  int local_bc;
  int local_b8;
  uint uStack_b4;
  undefined1 auStack_b0 [156];

  if ((param_5 != 0) && (0xd < param_3)) {
    nla_get_u64();
    FUN_000337a0(2,"nl80211: Control port TX status (ack=%d), cookie=%llu",(uint)(param_4 != 0));
    memset(auStack_b0,0,0x98);
    local_bc = param_2 + 0xe;
    local_c0 = param_2;
    local_b8 = param_3 - 0xe;
    uStack_b4 = (uint)(param_4 != 0);
    FUN_000229e0(*param_1,0x25,&local_c0);
  }
  return;
}
