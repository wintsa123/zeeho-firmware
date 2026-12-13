// 功能：通过过程链接表转发对 QThreadStorageData::get 的调用。
// 名称：get
// 地址：0x18204
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QThreadStorageData::get(void)

{
  get();
  return;
}
