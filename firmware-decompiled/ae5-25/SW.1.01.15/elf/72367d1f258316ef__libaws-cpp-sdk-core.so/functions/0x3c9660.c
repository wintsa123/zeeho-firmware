// 功能：功能未能确认；可见对 _S_buffer_size 的调用。
// 名称：operator-
// 地址：0x3c9660
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Deque_iterator<std::function<void ()>*, std::function<void ()>*&, std::function<void
   ()>**>::difference_type std::TEMPNAMEPLACEHOLDERVALUE(std::_Deque_iterator<std::function<void
   ()>*, std::function<void ()>*&, std::function<void ()>**> const&,
   std::_Deque_iterator<std::function<void ()>*, std::function<void ()>*&, std::function<void ()>**>
   const&) */

int std::operator-(_Deque_iterator *param_1,_Deque_iterator *param_2)

{
  int iVar1;

  iVar1 = _Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>::
          _S_buffer_size();
  return ((*(int *)(param_1 + 0xc) - *(int *)(param_2 + 0xc) >> 2) + -1) * iVar1 +
         (*(int *)param_1 - *(int *)(param_1 + 4) >> 2) +
         (*(int *)(param_2 + 8) - *(int *)param_2 >> 2);
}
