// 功能：功能未能确认；可见对 FT_New_Memory、FT_New_Library 的调用。
// 名称：FT_Init_FreeType
// 地址：0x182ac
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Init_FreeType(undefined4 *param_1)

{
  void *__ptr;
  int iVar1;

  __ptr = (void *)FT_New_Memory();
  iVar1 = 7;
  if (__ptr != (void *)0x0) {
    iVar1 = FT_New_Library(__ptr,param_1);
    if (iVar1 == 0) {
      FT_Add_Default_Modules(*param_1);
      return 0;
    }
    FT_Done_Memory(__ptr);
  }
  return iVar1;
}
