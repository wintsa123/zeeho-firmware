// 功能：实现 __gnu_satfractsausq：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsausq
// 地址：0x420d5f78
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractsausq(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if (param_1 >> 0xf == 0) {
    return param_1 << 0x11;
  }
  return -1;
}
