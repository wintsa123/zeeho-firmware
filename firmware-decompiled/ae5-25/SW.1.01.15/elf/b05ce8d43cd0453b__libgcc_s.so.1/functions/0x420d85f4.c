// 功能：实现 __gnu_satfractunsdidq：处理相关业务逻辑；根据条件分支处理，使用常量 0x80000000，返回处理结果。
// 名称：__gnu_satfractunsdidq
// 地址：0x420d85f4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfractunsdidq(uint param_1,uint param_2)

{
  if ((param_2 >> 1 == 0 && (param_1 >> 1 == 0 && (param_2 & 1) == 0)) &&
     (-1 < (int)(param_1 * -0x80000000))) {
    return (ulonglong)(param_1 * -0x80000000) << 0x20;
  }
  return 0x7fffffffffffffff;
}
