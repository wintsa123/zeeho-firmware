// 功能：功能未能确认；可见从文件流读取数据的操作。
// 名称：xsgetn
// 地址：0x41ce36f0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<char, std::char_traits<char> >::xsgetn(char*, int) */

void __thiscall
__gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::xsgetn
          (stdio_sync_filebuf<char,std::char_traits<char>> *this,char *param_1,int param_2)

{
  size_t sVar1;
  uint uVar2;

  sVar1 = fread(param_1,1,param_2,*(FILE **)(this + 0x20));
  if ((int)sVar1 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)(byte)param_1[sVar1 - 1];
  }
  *(uint *)(this + 0x24) = uVar2;
  return;
}
