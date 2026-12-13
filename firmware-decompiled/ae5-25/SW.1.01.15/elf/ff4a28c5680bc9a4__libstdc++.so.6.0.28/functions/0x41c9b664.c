// 功能：功能未能确认；可见对 free 的调用。
// 名称：__freeres
// 地址：0x41c9b664
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__freeres() */

void __gnu_cxx::__freeres(void)

{
  if (DAT_41d691c0 != (void *)0x0) {
    free(DAT_41d691c0);
    DAT_41d691c0 = (void *)0x0;
  }
  return;
}
