// 功能：实现 __gnu_satfractunshiha：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fff，返回处理结果。
// 名称：__gnu_satfractunshiha
// 地址：0x420d83cc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractunshiha(uint param_1)

{
  if ((param_1 >> 9 == 0) && (-1 < (int)(param_1 << 0x17))) {
    return param_1 << 7;
  }
  return 0x7fff;
}
