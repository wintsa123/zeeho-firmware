// 功能：进入 TCP 内存压力状态：设置协议内存压力标志，使后续 GFP 分配进入压力模式。
// 名称：tcp_enter_memory_pressure
// 地址：0xc065cc70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tcp_enter_memory_pressure(int param_1)

{
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  if (DAT_c0802c8c == 0) {
    param_1 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    _DAT_00000104 = _DAT_00000104 + 1;
    DAT_c0802c8c = 1;
  }
  return param_1;
}
