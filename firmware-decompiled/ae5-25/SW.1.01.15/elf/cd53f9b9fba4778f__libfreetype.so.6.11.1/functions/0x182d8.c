// 功能：功能未能确认；可见对 FT_Done_Library、FT_Done_Memory 的调用。
// 名称：FT_Done_FreeType
// 地址：0x182d8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Done_FreeType(undefined4 *param_1)

{
  void *__ptr;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  __ptr = (void *)*param_1;
  FT_Done_Library();
  FT_Done_Memory(__ptr);
  return 0;
}
