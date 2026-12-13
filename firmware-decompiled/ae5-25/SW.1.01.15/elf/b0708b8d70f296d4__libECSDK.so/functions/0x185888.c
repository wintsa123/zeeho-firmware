// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：_M_pop_front_aux
// 地址：0x185888
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::deque<std::__cxx11::string, std::allocator<std::__cxx11::string > >::_M_pop_front_aux() */

void __thiscall
std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_pop_front_aux
          (deque<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)**(undefined4 **)(this + 8);
  if (puVar1 != *(undefined4 **)(this + 8) + 2) {
    operator_delete(puVar1);
  }
  operator_delete(*(void **)(this + 0xc));
  iVar2 = *(int *)(*(int *)(this + 0x14) + 4);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 4;
  *(int *)(this + 8) = iVar2;
  *(int *)(this + 0xc) = iVar2;
  *(int *)(this + 0x10) = iVar2 + 0x1f8;
  return;
}
