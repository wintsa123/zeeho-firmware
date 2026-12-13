// 功能：功能未能确认；可见对 static_key_count、static_key_slow_inc 的调用。
// 名称：udpv6_encap_enable
// 地址：0xc06ace68
// 组件：Linux
// 反编译器：Ghidra 12.2

void udpv6_encap_enable(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar1;

  uVar1 = static_key_count(&DAT_c0803174);
  if ((int)uVar1 < 1) {
    static_key_slow_inc(&DAT_c0803174,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,in_r3);
    return;
  }
  return;
}
