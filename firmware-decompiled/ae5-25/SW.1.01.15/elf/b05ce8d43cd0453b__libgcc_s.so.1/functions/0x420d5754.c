// 功能：实现 __gnu_satfractqquhq：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractqquhq
// 地址：0x420d5754
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractqquhq(char param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 << 9;
  }
  return iVar1;
}
