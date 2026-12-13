// 功能：将调用转交给 ovl_create_object。
// 名称：ovl_create
// 地址：0xc04eb6f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_create(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ovl_create_object(param_2,param_3 & 0xfff | 0x8000,0);
  return;
}
