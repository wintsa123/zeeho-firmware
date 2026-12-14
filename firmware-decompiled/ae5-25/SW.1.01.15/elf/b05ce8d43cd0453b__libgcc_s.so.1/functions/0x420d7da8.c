// 功能：实现 __gnu_fractunssqhi：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff、0xffff，返回处理结果。
// 名称：__gnu_fractunssqhi
// 地址：0x420d7da8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractunssqhi(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + ((int)param_1 >> 0x1f) & 0xffff;
}
