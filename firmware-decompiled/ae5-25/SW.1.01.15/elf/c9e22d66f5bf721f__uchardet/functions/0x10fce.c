// 功能：内部函数：初始化全局对象并登记析构回调；调用 std::ios_base::Init::Init、__aeabi_atexit，操作全局量 DAT_000320b0、DAT_0002206c，根据条件分支处理。
// 名称：FUN_00010fce
// 地址：0x10fce
// 组件：uchardet
// 反编译器：Ghidra 12.2

void FUN_00010fce(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_000320b0);
    __aeabi_atexit(&DAT_000320b0,std::ios_base::Init::~Init,&DAT_0002206c);
  }
  return;
}
