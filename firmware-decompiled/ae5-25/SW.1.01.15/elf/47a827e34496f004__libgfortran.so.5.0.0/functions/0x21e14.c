// 功能：通过过程链接表转发对 newlocale 的调用。
// 名称：newlocale
// 地址：0x21e14
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__locale_t newlocale(int __category_mask,char *__locale,__locale_t __base)

{
  __locale_t p_Var1;

  p_Var1 = newlocale(__category_mask,__locale,__base);
  return p_Var1;
}
