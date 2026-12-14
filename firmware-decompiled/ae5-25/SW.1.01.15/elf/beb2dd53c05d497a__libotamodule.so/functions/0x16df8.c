// 功能：C++ 全局 iostream 初始化入口：构造 std::ios_base::Init 对象并注册进程退出时的析构。
// 名称：entry
// 地址：0x16df8
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  std::ios_base::Init::Init((Init *)&DAT_00030491);
  __aeabi_atexit(&DAT_00030491,std::ios_base::Init::~Init,&DAT_0003048c);
  return;
}
