// 功能：实现 __gnu_satfractusahq：处理相关业务逻辑；根据条件分支处理，使用常量 0x7ffe、0x7fff，返回处理结果。
// 名称：__gnu_satfractusahq
// 地址：0x420d654c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractusahq(uint param_1)

{
  param_1 = param_1 >> 1;
  if (0x7ffe < param_1) {
    param_1 = 0x7fff;
  }
  return param_1;
}
