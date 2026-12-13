// 功能：功能未能确认；可见对 _M_get_Tp_allocator 的调用。
// 名称：_M_erase_at_end
// 地址：0x243df0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<char, std::allocator<char> >::_M_erase_at_end(char*) */

void __thiscall
std::vector<char,std::allocator<char>>::_M_erase_at_end
          (vector<char,std::allocator<char>> *this,char *param_1)

{
  allocator *paVar1;
  char *pcVar2;

  if (*(char **)(this + 4) != param_1) {
    pcVar2 = *(char **)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<char,std::allocator<char>>::_M_get_Tp_allocator
                       ((_Vector_base<char,std::allocator<char>> *)this);
    _Destroy<char*,char>(param_1,pcVar2,paVar1);
    *(char **)(this + 4) = param_1;
  }
  return;
}
