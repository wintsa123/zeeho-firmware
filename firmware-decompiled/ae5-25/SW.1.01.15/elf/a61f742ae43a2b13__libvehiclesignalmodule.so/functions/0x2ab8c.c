// 功能：通过过程链接表转发对 Aws::Transfer::TransferManager::DownloadFile 的调用。
// 名称：DownloadFile
// 地址：0x2ab8c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void Aws::Transfer::TransferManager::DownloadFile
               (string *param_1,string *param_2,string *param_3,DownloadConfiguration *param_4,
               shared_ptr *param_5)

{
  DownloadFile(param_1,param_2,param_3,param_4,param_5);
  return;
}
