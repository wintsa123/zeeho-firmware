// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0xbe8c6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,
   std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*> >::~vector() */

vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
* __thiscall
std::
vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
::~vector(vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
          *this)

{
  allocator *paVar1;
  ParameterizedTestSuiteInfoBase **ppPVar2;
  ParameterizedTestSuiteInfoBase **ppPVar3;

  ppPVar2 = *(ParameterizedTestSuiteInfoBase ***)this;
  ppPVar3 = *(ParameterizedTestSuiteInfoBase ***)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
                       *)this);
  _Destroy<testing::internal::ParameterizedTestSuiteInfoBase**,testing::internal::ParameterizedTestSuiteInfoBase*>
            (ppPVar2,ppPVar3,paVar1);
  _Vector_base<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
  ::~_Vector_base((_Vector_base<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
                   *)this);
  return this;
}
