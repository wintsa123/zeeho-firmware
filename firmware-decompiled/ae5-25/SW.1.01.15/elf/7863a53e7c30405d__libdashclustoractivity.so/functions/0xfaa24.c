// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xfaa24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::vector(std::initializer_list<int>, std::allocator<int>
   const&) */

vector<int,std::allocator<int>> * __thiscall
std::vector<int,std::allocator<int>>::vector
          (vector<int,std::allocator<int>> *this,int *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  uVar1 = (param_3 << 2) >> 2;
  if (0x1fffffff < uVar1) {
    std::__throw_length_error("cannot create std::vector larger than max_size()");
    _Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)this);
    uVar1 = __cxa_end_cleanup();
  }
  piVar2 = (int *)0x0;
  if (uVar1 != 0) {
    piVar2 = (int *)FUN_000f75b4();
  }
  *(int **)this = piVar2;
  *(int **)(this + 8) = piVar2 + param_3;
  piVar2 = __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<int>
                     (param_2,param_2 + param_3,piVar2);
  *(int **)(this + 4) = piVar2;
  return this;
}
