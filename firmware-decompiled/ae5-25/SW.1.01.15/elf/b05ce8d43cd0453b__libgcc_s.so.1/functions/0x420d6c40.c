// 功能：实现 __gnu_satfracthiuqq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff、0x100、0xffffffff，返回处理结果。
// 名称：__gnu_satfracthiuqq
// 地址：0x420d6c40
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfracthiuqq(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if ((param_1 >> 8 == 0) && ((param_1 << 8 & 0xffff) < 0x100)) {
    return param_1 << 8;
  }
  return 0xffffffff;
}
