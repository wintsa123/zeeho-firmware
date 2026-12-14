// 功能：实现 png_malloc_default：初始化、分配或创建对象并建立所需关联；调用 FUN_42058ca0、png_error，使用字符串 "Out of Memory"，根据条件分支处理。
// 名称：png_malloc_default
// 地址：0x42058dbc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_malloc_default(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = FUN_42058ca0(0), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Out of Memory");
  }
  return;
}
