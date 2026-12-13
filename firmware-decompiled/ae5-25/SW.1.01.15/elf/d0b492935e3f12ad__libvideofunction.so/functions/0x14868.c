// 功能：将调用转交给 PE_ES_GetVersion，不传入参数。
// 名称：getVersion
// 地址：0x14868
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoDecoder::getVersion() */

void video::VideoDecoder::getVersion(void)

{
  PE_ES_GetVersion();
  return;
}
