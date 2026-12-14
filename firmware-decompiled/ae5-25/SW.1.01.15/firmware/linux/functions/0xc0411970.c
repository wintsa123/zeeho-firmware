// 功能：Hyp stub 陷入处理：参数为 -1 时读取 CP15 c4 寄存器的当前值，否则写入新值并返回
// 名称：__hyp_stub_do_trap
// 地址：0xc0411970
// 组件：Linux
// 反编译器：Ghidra 12.2

int __hyp_stub_do_trap(int param_1)

{
  undefined4 in_cr0;
  undefined4 in_cr12;

  if (param_1 == -1) {
    param_1 = coprocessor_movefromRt(0xf,4,0,in_cr12,in_cr0);
  }
  else {
    coprocessor_moveto(0xf,4,0,param_1,in_cr12,in_cr0);
  }
  return param_1;
}
