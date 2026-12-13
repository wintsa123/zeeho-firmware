// 功能：功能未能确认；可见对 _M_erase、android::RefBase::decStrong 的调用。
// 名称：_M_erase
// 地址：0x21ed0
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned int, std::pair<unsigned int const,
   android::sp<spbt::BTApplicationDeathRecipient> >, std::_Select1st<std::pair<unsigned int const,
   android::sp<spbt::BTApplicationDeathRecipient> > >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, android::sp<spbt::BTApplicationDeathRecipient> > >
   >::_M_erase(std::_Rb_tree_node<std::pair<unsigned int const,
   android::sp<spbt::BTApplicationDeathRecipient> > >*) */

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
::_M_erase(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
           *this,_Rb_tree_node *param_1)

{
  int *piVar1;
  _Rb_tree_node *p_Var2;

  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    piVar1 = *(int **)(param_1 + 0x14);
    p_Var2 = *(_Rb_tree_node **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
    }
    operator_delete(param_1);
    param_1 = p_Var2;
  }
  return;
}
