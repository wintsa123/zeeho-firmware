// 功能：通过过程链接表转发对 qRegisterMetaType 的调用。
// 名称：qRegisterMetaType<BtDownloadStatus>
// 地址：0x26000
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

int qRegisterMetaType<BtDownloadStatus>(void)

{
  int iVar1;

  iVar1 = qRegisterMetaType<BtDownloadStatus>();
  return iVar1;
}
