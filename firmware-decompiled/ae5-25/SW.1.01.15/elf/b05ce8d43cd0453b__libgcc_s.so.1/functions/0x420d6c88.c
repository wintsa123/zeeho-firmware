// 功能：实现 __gnu_satfracthiuha：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfracthiuha
// 地址：0x420d6c88
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfracthiuha(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if (param_1 >> 8 == 0) {
    return param_1 << 8;
  }
  return -1;
}
