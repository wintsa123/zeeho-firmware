// 功能：将调用转交给 ovl_create_object。
// 名称：ovl_symlink
// 地址：0xc04eb6e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_symlink(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ovl_create_object(param_2,0xa000,0,param_3);
  return;
}
