// 功能：计算环形缓冲区中给定 TRB 的前一条：若当前位于环首则回绕到环尾（按 ring size 计算），否则地址减 0x20。
// 名称：trb_prev
// 地址：0xc05f47a6
// 组件：Linux
// 反编译器：Ghidra 12.2

int trb_prev(int *param_1,int param_2)

{
  if (param_2 == *param_1) {
    param_2 = (param_1[2] + 0x7ffffff) * 0x20 + *param_1;
  }
  else {
    param_2 = param_2 + -0x20;
  }
  return param_2;
}
