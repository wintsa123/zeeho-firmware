// 功能：实现 sync_with_stdio：执行同步、等待或加解锁操作；调用 std::ios_base::sync_with_stdio、Init::Init、locale::~locale、stdio_filebuf、ios::rdbuf，操作全局量 DAT_41d693bc、PTR__streambuf_41d669ac，根据条件分支处理，返回处理结果。
// 名称：sync_with_stdio
// 地址：0x41ca9e48
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::sync_with_stdio(bool) */

byte std::ios_base::sync_with_stdio(bool param_1)

{
  byte bVar1;
  Init aIStack_24 [8];

  bVar1 = Init::_S_synced_with_stdio;
  if ((Init::_S_synced_with_stdio & !param_1) == 0) {
    return Init::_S_synced_with_stdio;
  }
  Init::Init(aIStack_24);
  Init::_S_synced_with_stdio = 0;
  DAT_41d693bc = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)&DAT_41d693d8);
  DAT_41d6936c = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)&DAT_41d69388);
  DAT_41d69394 = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)&DAT_41d693b0);
  DAT_41d69434 = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)&DAT_41d69450);
  DAT_41d693e4 = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)&DAT_41d69400);
  DAT_41d6940c = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)&DAT_41d69428);
  __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
            ((stdio_filebuf<char,std::char_traits<char>> *)&DAT_41d6956c,stdout,0x10,0x2000);
  __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
            ((stdio_filebuf<char,std::char_traits<char>> *)&DAT_41d6945c,stdin,8,0x2000);
  __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
            ((stdio_filebuf<char,std::char_traits<char>> *)&DAT_41d694e4,stderr,0x10,0x2000);
  ios::rdbuf((ios *)(cout + 4),(streambuf *)&DAT_41d6956c);
  ios::rdbuf((ios *)(cin + 8),(streambuf *)&DAT_41d6945c);
  ios::rdbuf((ios *)(cerr + 4),(streambuf *)&DAT_41d694e4);
  ios::rdbuf((ios *)(clog + 4),(streambuf *)&DAT_41d694e4);
  __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_filebuf
            ((stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_41d6970c,stdout,0x10,0x2000);
  __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_filebuf
            ((stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_41d695f4,stdin,8,0x2000);
  __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_filebuf
            ((stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_41d69680,stderr,0x10,0x2000);
  wios::rdbuf((wios *)(wcout + 4),(wstreambuf *)&DAT_41d6970c);
  wios::rdbuf((wios *)(wcin + 8),(wstreambuf *)&DAT_41d695f4);
  wios::rdbuf((wios *)(wcerr + 4),(wstreambuf *)&DAT_41d69680);
  wios::rdbuf((wios *)(wclog + 4),(wstreambuf *)&DAT_41d69680);
  Init::~Init(aIStack_24);
  return bVar1;
}
