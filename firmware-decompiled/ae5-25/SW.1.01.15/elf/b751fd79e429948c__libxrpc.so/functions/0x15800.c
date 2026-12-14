// 功能：实现 remove：清理、释放相关资源或注销对象；调用 std::__detail::_List_node_base::_M_unhook、operator_delete，操作全局量 LAB_00015846，根据条件分支处理，包含循环遍历。
// 名称：remove
// 地址：0x15800
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<TransCaller::CalleeInfo_t*, std::allocator<TransCaller::CalleeInfo_t*>
   >::remove(TransCaller::CalleeInfo_t* const&) */

void __thiscall
std::__cxx11::list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>>::remove
          (list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> *this,
          CalleeInfo_t **param_1)

{
  list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> *plVar1;
  list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> *plVar2;
  list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> *plVar3;
  list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> *plVar4;

  plVar1 = *(list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> **)this;
  plVar4 = this;
  if (this != plVar1) {
    do {
      while ((plVar2 = *(list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>>
                         **)plVar1, plVar3 = plVar4, *(CalleeInfo_t **)(plVar1 + 8) == *param_1 &&
             (plVar3 = plVar1,
             (list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> *)param_1
             != plVar1 + 8))) {
        *(int *)(this + 8) = *(int *)(this + 8) + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(plVar1);
        plVar1 = plVar2;
        plVar3 = plVar4;
        if (this == plVar2) goto LAB_00015846;
      }
      plVar1 = plVar2;
      plVar4 = plVar3;
    } while (this != plVar2);
LAB_00015846:
    if (plVar3 != this) {
      *(int *)(this + 8) = *(int *)(this + 8) + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(plVar3);
      return;
    }
  }
  return;
}
