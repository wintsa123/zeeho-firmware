// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：FUN_000d5f98
// 地址：0xd5f98
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000d5f98(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_000ef748);
    __aeabi_atexit(&DAT_000ef748,std::ios_base::Init::~Init,&DAT_000ef4a4);
  }
  return;
}
