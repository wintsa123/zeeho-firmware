// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000338a0、FUN_00032538、FUN_0003247e，使用字符串 "IEEE 802.1X: Force disconnection of %02x:%02x…"，读写参数对象字段。
// 名称：FUN_000295ec
// 地址：0x295ec
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000295ec(int param_1,int param_2)

{
  FUN_000338a0(*(undefined4 *)(param_1 + 0x528),2,
               "IEEE 802.1X: Force disconnection of %02x:%02x:%02x:%02x:%02x:%02x after EAP-Failure in 10 ms"
               ,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  FUN_00032538(0x28a4d,param_1,param_2);
  FUN_0003247e(0,10000,0x28a4d,param_1,param_2);
  return;
}
