// 功能：实现 __bswapdi2：处理相关业务逻辑；返回处理结果。
// 名称：__bswapdi2
// 地址：0x420d213c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __bswapdi2(uint param_1,uint param_2)

{
  return CONCAT44(param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
                  param_1 >> 0x18,
                  param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
                  param_2 >> 0x18);
}
