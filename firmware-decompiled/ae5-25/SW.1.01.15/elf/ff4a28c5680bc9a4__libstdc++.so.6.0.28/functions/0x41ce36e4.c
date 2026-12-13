// 功能：向文件流写入数据（fwrite）。
// 名称：xsputn
// 地址：0x41ce36e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<char, std::char_traits<char> >::xsputn(char const*, int) */

void __thiscall
__gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::xsputn
          (stdio_sync_filebuf<char,std::char_traits<char>> *this,char *param_1,int param_2)

{
  fwrite(param_1,1,param_2,*(FILE **)(this + 0x20));
  return;
}
