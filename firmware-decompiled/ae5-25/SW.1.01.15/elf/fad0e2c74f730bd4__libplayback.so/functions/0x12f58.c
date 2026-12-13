// 功能：通过过程链接表转发对 playback::ClientMetaData::~ClientMetaData 的调用。
// 名称：~ClientMetaData
// 地址：0x12f58
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

void __thiscall playback::ClientMetaData::~ClientMetaData(ClientMetaData *this)

{
  ~ClientMetaData(this);
  return;
}
