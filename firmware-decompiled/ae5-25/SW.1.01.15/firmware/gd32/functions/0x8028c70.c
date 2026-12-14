// 功能：信号 0x3a（属性 0x21709701）的取数回调，返回缓冲区 0x20006a10 和长度 6 字节。
// 名称：FUN_08028c70
// 地址：0x8028c70
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08028c70(undefined4 *param_1)

{
  byte bVar1;

  FUN_08022084(0x20006a10);
  bVar1 = FUN_08023404();
  DAT_20006a14 = DAT_20006a14 & 0xf7 | (bVar1 & 1) << 3;
  *param_1 = 0x20006a10;
  return 6;
}
