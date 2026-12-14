// 功能：实现 png_malloc_warn：初始化、分配或创建对象并建立所需关联；调用 FUN_0001828c、png_warning，使用字符串 "Out of memory"，根据条件分支处理，返回处理结果。
// 名称：png_malloc_warn
// 地址：0x18390
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int png_malloc_warn(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0001828c();
    if (iVar1 == 0) {
      png_warning(param_1,"Out of memory");
    }
  }
  return iVar1;
}
