// 功能：功能未能确认；函数体调用了 FUN_0002419c。
// 名称：_gfortran_iargc
// 地址：0x9d670
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_iargc(void)

{
  int local_10;
  undefined1 auStack_c [8];

  FUN_0002419c(&local_10,auStack_c);
  return local_10 + -1;
}
