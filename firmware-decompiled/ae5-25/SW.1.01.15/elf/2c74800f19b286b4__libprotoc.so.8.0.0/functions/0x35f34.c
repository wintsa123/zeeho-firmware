// 功能：实现 _INIT_2：初始化全局对象并登记析构回调；调用 std::ios_base::Init::Init、__aeabi_atexit，操作全局量 DAT_000a1b04、DAT_000a1a70。
// 名称：_INIT_2
// 地址：0x35f34
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  undefined4 in_r3;

  std::ios_base::Init::Init((Init *)&DAT_000a1b04);
  __aeabi_atexit(&DAT_000a1b04,std::ios_base::Init::~Init,&DAT_000a1a70,in_r3);
  return;
}
