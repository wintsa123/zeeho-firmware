// 功能：实现 png_malloc_warn：初始化、分配或创建对象并建立所需关联；调用 FUN_42058ca0、png_warning，使用字符串 "Out of memory"，根据条件分支处理，返回处理结果。
// 名称：png_malloc_warn
// 地址：0x42058ddc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_malloc_warn(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((param_1 != 0) && (iVar1 = FUN_42058ca0(), iVar1 == 0)) {
    png_warning(param_1,"Out of memory");
  }
  return iVar1;
}
