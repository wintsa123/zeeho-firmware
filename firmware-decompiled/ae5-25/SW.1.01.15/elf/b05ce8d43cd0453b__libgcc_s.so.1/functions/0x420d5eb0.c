// 功能：实现 __gnu_satfractsaha2：处理相关业务逻辑；根据条件分支处理，使用常量 0xff800000、0x8000、0x7fffff，返回处理结果。
// 名称：__gnu_satfractsaha2
// 地址：0x420d5eb0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractsaha2(uint param_1)

{
  if ((int)param_1 < 0) {
    if (param_1 < 0xff800000) {
      return 0x8000;
    }
  }
  else if (0x7fffff < (int)param_1) {
    return 0x7fff;
  }
  return (int)param_1 >> 8;
}
