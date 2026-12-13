// 功能：通过过程链接表转发对 matherr 的调用。
// 名称：matherr
// 地址：0x41f17280
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int matherr(exception *__exc)

{
  int iVar1;

  iVar1 = matherr(__exc);
  return iVar1;
}
