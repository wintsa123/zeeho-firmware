// 功能：把寄存器中的 divider 编码换算为实际分频：普通模式 val+1，power-of-two 为 2^val，table 模式查表匹配，0 值按 ALLOW_ZERO 特判
// 名称：_get_div
// 地址：0xc054f66c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint _get_div(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;

  if ((param_3 & 1) == 0) {
    if ((param_3 & 2) != 0) {
      return 1 << (param_2 & 0xff);
    }
    if (-1 < (int)(param_3 << 0x19)) {
      uVar1 = param_2 + 1;
      if (param_1 != (uint *)0x0) {
        uVar1 = param_1[1];
        while ((uVar1 != 0 && (param_2 != *param_1))) {
          uVar1 = param_1[3];
          param_1 = param_1 + 2;
        }
      }
      return uVar1;
    }
    if (param_2 == 0) {
      return 1 << (param_4 & 0xff);
    }
  }
  return param_2;
}
