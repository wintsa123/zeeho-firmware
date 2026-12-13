// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xd340e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d3474 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType>
   >::vector(std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > const&) */

vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
* __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::vector(vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
         *this,vector *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  EditType *pEVar4;
  undefined4 uVar5;
  allocator aaStack_1c [8];

  uVar1 = size((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                *)param_1);
  _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
  ::_M_get_Tp_allocator
            ((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
              *)param_1);
  __gnu_cxx::
  __alloc_traits<std::allocator<testing::internal::edit_distance::EditType>,testing::internal::edit_distance::EditType>
  ::_S_select_on_copy(aaStack_1c);
  _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
  ::_Vector_base((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                  *)this,uVar1,aaStack_1c);
  allocator<testing::internal::edit_distance::EditType>::~allocator
            ((allocator<testing::internal::edit_distance::EditType> *)aaStack_1c);
  begin((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
         *)param_1);
  uVar2 = end((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
               *)param_1);
  uVar5 = *(undefined4 *)this;
  uVar3 = _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
          ::_M_get_Tp_allocator
                    ((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                      *)this);
  pEVar4 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>,testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType>
                     (uVar3,uVar2,uVar5,uVar3);
  *(EditType **)(this + 4) = pEVar4;
  return this;
}
