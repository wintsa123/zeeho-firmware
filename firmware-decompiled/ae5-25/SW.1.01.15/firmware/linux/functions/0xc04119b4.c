// 功能：Hyp stub 陷入公共处理：-1 时读 CP15 c4，否则写入参数
// 名称：__hyp_stub_trap
// 地址：0xc04119b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int __hyp_stub_trap(int param_1)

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
