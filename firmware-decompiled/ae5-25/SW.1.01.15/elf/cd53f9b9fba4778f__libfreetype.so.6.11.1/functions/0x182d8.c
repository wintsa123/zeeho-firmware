// 功能：实现 FT_Done_FreeType：清理、释放相关资源或注销对象；调用 FT_Done_Library、FT_Done_Memory，根据条件分支处理，返回处理结果。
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
