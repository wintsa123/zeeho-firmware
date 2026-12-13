// 功能：执行静态对象初始化，调用 __aeabi_atexit 登记退出清理。
// 名称：_INIT_78
// 地址：0xb2b54
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_78(void)

{
  std::ios_base::Init::Init((Init *)&DAT_02137101);
  __aeabi_atexit(&DAT_02137101,std::ios_base::Init::~Init,&DAT_02135d08);
  return;
}
