// 功能：依次调用 ExtractAndSetScheme、Authority、Port、Path、QueryString 完成 URI 分解赋值
// 名称：ParseURIParts
// 地址：0x3243fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::ParseURIParts(std::__cxx11::string const&) */

void __thiscall Aws::Http::URI::ParseURIParts(URI *this,string *param_1)

{
  ExtractAndSetScheme(this,param_1);
  ExtractAndSetAuthority(this,param_1);
  ExtractAndSetPort(this,param_1);
  ExtractAndSetPath(this,param_1);
  ExtractAndSetQueryString(this,param_1);
  return;
}
