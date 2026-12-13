// 功能：OTAControl：发出 DownloadProgress。
// 名称：emitDownloadProgress
// 地址：0x33788
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::emitDownloadProgress(int) */

void OTAControl::emitDownloadProgress(int param_1)

{
  int in_r1;

  reportDownloadProgress((OTAControl *)param_1,in_r1);
  return;
}
