// 功能：通过过程链接表转发对 libbinder.so::android::BBinder::~BBinder 的调用。
// 名称：~BBinder
// 地址：0x196e4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void __thiscall android::BBinder::~BBinder(BBinder *this)

{
  ~BBinder(this);
  return;
}
