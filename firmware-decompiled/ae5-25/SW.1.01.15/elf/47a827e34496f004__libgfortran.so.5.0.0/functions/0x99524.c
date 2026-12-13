// 功能：调用 free 释放堆内存。
// 名称：FUN_00099524
// 地址：0x99524
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_00099524(void)

{
  char *__name;
  int iVar1;

  __name = (char *)FUN_00022ab8();
  iVar1 = access(__name,0);
  free(__name);
  return iVar1 == 0;
}
