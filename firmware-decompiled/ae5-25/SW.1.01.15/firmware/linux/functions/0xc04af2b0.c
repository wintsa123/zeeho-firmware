// 功能：功能未能确认；可见对 disableIRQinterrupts、unlock_buffer 的调用。
// 名称：__end_buffer_read_notouch
// 地址：0xc04af2b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __end_buffer_read_notouch(uint *param_1,int param_2)

{
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  if (param_2 == 0) {
    disableIRQinterrupts();
    *param_1 = *param_1 & 0xfffffffe;
    unlock_buffer(param_1,0,
                  (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
    return;
  }
  disableIRQinterrupts();
  *param_1 = *param_1 | 1;
  unlock_buffer(param_1,param_2,
                (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  return;
}
