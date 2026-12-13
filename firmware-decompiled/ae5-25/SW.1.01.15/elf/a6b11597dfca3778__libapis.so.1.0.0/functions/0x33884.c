// 功能：OTAControl：停止 DownloadUpdateFile。
// 名称：stopDownloadUpdateFile
// 地址：0x33884
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::stopDownloadUpdateFile() */

void __thiscall OTAControl::stopDownloadUpdateFile(OTAControl *this)

{
  this[0x24] = (OTAControl)0x0;
  return;
}
