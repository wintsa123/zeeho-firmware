// 功能：通过过程链接表转发对 ClientAppSetting::~ClientAppSetting 的调用。
// 名称：~ClientAppSetting
// 地址：0x1d288
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall ClientAppSetting::~ClientAppSetting(ClientAppSetting *this)

{
  ~ClientAppSetting(this);
  return;
}
