// 功能：实现 __gnu_satfractusauhq：处理相关业务逻辑；根据条件分支处理，使用常量 0xfffe、0xffff，返回处理结果。
// 名称：__gnu_satfractusauhq
// 地址：0x420d65c4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractusauhq(uint param_1)

{
  if (0xfffe < param_1) {
    param_1 = 0xffff;
  }
  return param_1;
}
