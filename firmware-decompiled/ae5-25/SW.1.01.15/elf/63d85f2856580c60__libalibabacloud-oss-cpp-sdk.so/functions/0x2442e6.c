// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2442e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0024434c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> >
   >::vector(std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> > > const&) */

vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> * __thiscall
std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::vector
          (vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *this,vector *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  pair *ppVar4;
  undefined4 uVar5;
  allocator aaStack_1c [8];

  uVar1 = size((vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *)param_1);
  _Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>>::_M_get_Tp_allocator
            ((_Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>> *)param_1);
  __gnu_cxx::__alloc_traits<std::allocator<std::pair<char,char>>,std::pair<char,char>>::
  _S_select_on_copy(aaStack_1c);
  _Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>>::_Vector_base
            ((_Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>> *)this,uVar1,
             aaStack_1c);
  allocator<std::pair<char,char>>::~allocator((allocator<std::pair<char,char>> *)aaStack_1c);
  begin((vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *)param_1);
  uVar2 = end((vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *)param_1);
  uVar5 = *(undefined4 *)this;
  uVar3 = _Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>>::
          _M_get_Tp_allocator((_Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>>
                               *)this);
  ppVar4 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>,std::pair<char,char>*,std::pair<char,char>>
                     (uVar3,uVar2,uVar5,uVar3);
  *(pair **)(this + 4) = ppVar4;
  return this;
}
