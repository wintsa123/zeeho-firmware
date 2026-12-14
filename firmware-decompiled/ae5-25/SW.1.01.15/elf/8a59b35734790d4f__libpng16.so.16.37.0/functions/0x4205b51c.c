// 功能：实现 png_start_read_image：初始化、分配或创建对象并建立所需关联；调用 FUN_42057d44、FUN_4206464c，使用字符串 "png_start_read_image/png_read_update_info: du…"，根据条件分支处理，读写参数对象字段。
// 名称：png_start_read_image
// 地址：0x4205b51c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_start_read_image(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1c0) << 0x19 < 0) {
    FUN_42057d44(param_1,"png_start_read_image/png_read_update_info: duplicate call");
    return;
  }
  FUN_4206464c();
  return;
}
