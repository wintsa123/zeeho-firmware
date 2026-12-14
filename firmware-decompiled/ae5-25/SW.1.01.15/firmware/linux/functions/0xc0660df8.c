// 功能：对乱序报文做限速判断：以令牌桶方式限制单位时间内发送的 challenge ACK/重复 ACK 数量，超出则丢弃。
// 名称：__tcp_oow_rate_limited
// 地址：0xc0660df8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __tcp_oow_rate_limited(int param_1,int param_2,int *param_3)

{
  int iVar1;

  if (((*param_3 == 0) || (iVar1 = -30000 - *param_3, iVar1 < 0)) || (0x31 < iVar1)) {
    *param_3 = -30000;
    return 0;
  }
  disableIRQinterrupts();
  *(int *)(*(int *)(param_1 + 0xdc) + param_2 * 4) =
       *(int *)(*(int *)(param_1 + 0xdc) + param_2 * 4) + 1;
  return 1;
}
