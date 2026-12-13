// 功能：析构 DownloadDirectoryContext 对象。
// 名称：~DownloadDirectoryContext
// 地址：0x33de8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::DownloadDirectoryContext::~DownloadDirectoryContext() */

DownloadDirectoryContext * __thiscall
Aws::Transfer::DownloadDirectoryContext::~DownloadDirectoryContext(DownloadDirectoryContext *this)

{
  *(undefined ***)this = &PTR__DownloadDirectoryContext_0005b964;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  Client::AsyncCallerContext::~AsyncCallerContext((AsyncCallerContext *)this);
  return this;
}
