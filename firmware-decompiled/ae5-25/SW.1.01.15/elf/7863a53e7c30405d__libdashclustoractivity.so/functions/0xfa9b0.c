// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xfa9b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::vector(std::vector<int, std::allocator<int> > const&) */

vector<int,std::allocator<int>> * __thiscall
std::vector<int,std::allocator<int>>::vector(vector<int,std::allocator<int>> *this,vector *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)param_1;
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  _Vector_base<int,std::allocator<int>>::_M_create_storage
            ((_Vector_base<int,std::allocator<int>> *)this,iVar2 - iVar3 >> 2);
  piVar1 = __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<int>
                     (*(int **)param_1,*(int **)(param_1 + 4),*(int **)this);
  *(int **)(this + 4) = piVar1;
  return this;
}
