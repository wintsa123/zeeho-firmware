// 功能：实现 uflow：处理相关业务逻辑；调用 getc，读写参数对象字段，返回处理结果。
// 名称：uflow
// 地址：0x28bcb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<char, std::char_traits<char> >::uflow() */

void __thiscall
__gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::uflow
          (stdio_sync_filebuf<char,std::char_traits<char>> *this)

{
  int iVar1;

  iVar1 = getc(*(FILE **)(this + 0x20));
  *(int *)(this + 0x24) = iVar1;
  return;
}
