// 功能：实现 fegetexceptflag：处理相关业务逻辑；返回处理结果。
// 名称：fegetexceptflag
// 地址：0x41f173bc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int fegetexceptflag(fexcept_t *__flagp,int __excepts)

{
  uint in_fpscr;

  *(uint *)__flagp = __excepts & in_fpscr & 0x1f;
  return 0;
}
