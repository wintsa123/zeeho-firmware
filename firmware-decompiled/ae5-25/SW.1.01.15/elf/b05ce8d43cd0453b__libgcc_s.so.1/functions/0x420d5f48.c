// 功能：实现 __gnu_satfractsauqq：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsauqq
// 地址：0x420d5f48
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractsauqq(int param_1)

{
  if (param_1 < 0) {
    return 0;
  }
  param_1 = param_1 >> 7;
  if (0xfe < param_1) {
    param_1 = 0xff;
  }
  return param_1;
}
