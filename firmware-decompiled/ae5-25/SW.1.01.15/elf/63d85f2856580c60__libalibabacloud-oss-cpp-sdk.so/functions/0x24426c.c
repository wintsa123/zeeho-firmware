// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x24426c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002442d2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<char, std::allocator<char> >::vector(std::vector<char, std::allocator<char> > const&)
    */

vector<char,std::allocator<char>> * __thiscall
std::vector<char,std::allocator<char>>::vector
          (vector<char,std::allocator<char>> *this,vector *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  allocator aaStack_1c [8];

  uVar1 = size((vector<char,std::allocator<char>> *)param_1);
  _Vector_base<char,std::allocator<char>>::_M_get_Tp_allocator
            ((_Vector_base<char,std::allocator<char>> *)param_1);
  __gnu_cxx::__alloc_traits<std::allocator<char>,char>::_S_select_on_copy(aaStack_1c);
  _Vector_base<char,std::allocator<char>>::_Vector_base
            ((_Vector_base<char,std::allocator<char>> *)this,uVar1,aaStack_1c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  begin((vector<char,std::allocator<char>> *)param_1);
  uVar2 = end((vector<char,std::allocator<char>> *)param_1);
  uVar5 = *(undefined4 *)this;
  uVar3 = _Vector_base<char,std::allocator<char>>::_M_get_Tp_allocator
                    ((_Vector_base<char,std::allocator<char>> *)this);
  pcVar4 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*,char>
                     (uVar3,uVar2,uVar5,uVar3);
  *(char **)(this + 4) = pcVar4;
  return this;
}
