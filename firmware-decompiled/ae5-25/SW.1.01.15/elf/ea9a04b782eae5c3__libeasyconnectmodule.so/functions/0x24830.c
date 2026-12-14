// 功能：C++ 全局 iostream 初始化入口：构造 std::ios_base::Init 静态对象并注册进程退出时的析构。
// 名称：entry
// 地址：0x24830
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  std::ios_base::Init::Init((Init *)&DAT_000596c5);
  __aeabi_atexit(&DAT_000596c5,std::ios_base::Init::~Init,&DAT_00049628);
  return;
}
