// 功能：实现 __gnu_satfractunsqiha：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff、0x7fff，返回处理结果。
// 名称：__gnu_satfractunsqiha
// 地址：0x420d82b0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractunsqiha(uint param_1)

{
  if ((param_1 >> 0x19 == 0) && (-1 < (int)(param_1 << 0x17))) {
    return (param_1 & 0xffff) << 7;
  }
  return 0x7fff;
}
