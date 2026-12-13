// 功能：功能未能确认；可见对 vector 的调用。
// 名称：Create
// 地址：0x391ba
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<_Pair_List, std::allocator<_Pair_List> >,
   true>::Create(void const*) */

vector<_Pair_List,std::allocator<_Pair_List>> *
QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<_Pair_List,std::allocator<_Pair_List>>,true>
::Create(void *param_1)

{
  vector<_Pair_List,std::allocator<_Pair_List>> *this;

  if (param_1 == (void *)0x0) {
    this = operator_new(0xc);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  else {
    this = operator_new(0xc);
    std::vector<_Pair_List,std::allocator<_Pair_List>>::vector(this,param_1);
  }
  return this;
}
