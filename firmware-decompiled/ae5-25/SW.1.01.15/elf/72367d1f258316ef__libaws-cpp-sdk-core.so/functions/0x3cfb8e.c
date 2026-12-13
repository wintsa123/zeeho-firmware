// 功能：功能未能确认；可见对 _S_buffer_size 的调用。
// 名称：_M_set_node
// 地址：0x3cfb8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_iterator<std::function<void ()>*, std::function<void ()>*&, std::function<void
   ()>**>::_M_set_node(std::function<void ()>***) */

void __thiscall
std::_Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>::
_M_set_node(_Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>
            *this,function ***param_1)

{
  int iVar1;
  int iVar2;

  *(function ****)(this + 0xc) = param_1;
  *(function ***)(this + 4) = *param_1;
  iVar2 = *(int *)(this + 4);
  iVar1 = _S_buffer_size();
  *(int *)(this + 8) = iVar2 + iVar1 * 4;
  return;
}
