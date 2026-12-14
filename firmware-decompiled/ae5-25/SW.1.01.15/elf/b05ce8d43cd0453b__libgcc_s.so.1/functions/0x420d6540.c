// 功能：实现 __gnu_satfractusaqq：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractusaqq
// 地址：0x420d6540
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractusaqq(uint param_1)

{
  param_1 = param_1 >> 9;
  if (0x7e < param_1) {
    param_1 = 0x7f;
  }
  return param_1;
}
