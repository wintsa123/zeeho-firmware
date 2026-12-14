// 功能：实现 overflow：处理相关业务逻辑；调用 fflush、putc，根据条件分支处理，返回处理结果。
// 名称：overflow
// 地址：0x41ce3554
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<char, std::char_traits<char> >::overflow(int) */

int __thiscall
__gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::overflow
          (stdio_sync_filebuf<char,std::char_traits<char>> *this,int param_1)

{
  int iVar1;

  if (param_1 == -1) {
    iVar1 = fflush(*(FILE **)(this + 0x20));
    return -(uint)(iVar1 != 0);
  }
  iVar1 = putc(param_1,*(FILE **)(this + 0x20));
  return iVar1;
}
