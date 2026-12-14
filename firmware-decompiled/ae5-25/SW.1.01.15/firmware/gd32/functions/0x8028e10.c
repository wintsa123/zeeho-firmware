// 功能：信号 0x3b（属性 0x21709303）的取数回调，返回缓冲区 0x20006a16 和长度 10 字节。
// 名称：FUN_08028e10
// 地址：0x8028e10
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08028e10(undefined4 *param_1)

{
  byte bVar1;

  bVar1 = FUN_080232d0();
  DAT_20006a19 = DAT_20006a19 & 0xf0 | bVar1 & 0xf;
  *param_1 = &DAT_20006a16;
  return 10;
}
