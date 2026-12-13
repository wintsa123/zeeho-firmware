// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0xc0b9e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >::~vector() */

vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
* __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::~vector(vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
          *this)

{
  allocator *paVar1;
  EditType *pEVar2;
  EditType *pEVar3;

  pEVar2 = *(EditType **)this;
  pEVar3 = *(EditType **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                       *)this);
  _Destroy<testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType>
            (pEVar2,pEVar3,paVar1);
  _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
  ::~_Vector_base((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                   *)this);
  return this;
}
