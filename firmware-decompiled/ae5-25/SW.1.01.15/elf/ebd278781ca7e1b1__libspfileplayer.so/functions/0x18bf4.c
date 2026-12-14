// 功能：实现 entry：初始化全局对象并登记析构回调；调用 std::ios_base::Init::Init、__aeabi_atexit，操作全局量 DAT_0002c1ec、DAT_0002c1d0。
// 名称：entry
// 地址：0x18bf4
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  std::ios_base::Init::Init((Init *)&DAT_0002c1ec);
  __aeabi_atexit(&DAT_0002c1ec,std::ios_base::Init::~Init,&DAT_0002c1d0);
  return;
}
