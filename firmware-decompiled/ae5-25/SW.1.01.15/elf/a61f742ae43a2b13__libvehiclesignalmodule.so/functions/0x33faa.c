// 功能：析构 DownloadDirectoryContext 对象。
// 名称：~DownloadDirectoryContext
// 地址：0x33faa
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::DownloadDirectoryContext::~DownloadDirectoryContext() */

DownloadDirectoryContext * __thiscall
Aws::Transfer::DownloadDirectoryContext::~DownloadDirectoryContext(DownloadDirectoryContext *this)

{
  ~DownloadDirectoryContext(this);
  operator_delete(this);
  return this;
}
