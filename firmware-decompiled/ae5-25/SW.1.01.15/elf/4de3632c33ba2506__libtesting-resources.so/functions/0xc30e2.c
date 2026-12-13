// 功能：vector：插入元素。
// 名称：insert
// 地址：0xc30e2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*>
   >::insert(__gnu_cxx::__normal_iterator<testing::TestSuite* const*,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > >, testing::TestSuite*
   const&) */

undefined4 __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::insert
          (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this,undefined4 param_2,
          TestSuite **param_3)

{
  bool bVar1;
  int iVar2;
  TestSuite **ppTVar3;
  type *ptVar4;
  undefined4 uVar5;
  undefined4 local_40;
  vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *local_3c;
  _Temporary_value a_Stack_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  TestSuite **local_10;
  int local_c;

  local_40 = param_2;
  local_3c = this;
  local_2c = begin(this);
  local_c = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_2c);
  if (*(int *)(local_3c + 4) == *(int *)(local_3c + 8)) {
    local_1c = begin(local_3c);
    local_18 = cbegin(local_3c);
    iVar2 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_18);
    uVar5 = __gnu_cxx::
            __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
            ::operator+((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                         *)&local_1c,iVar2);
    _M_realloc_insert<testing::TestSuite*const&>(local_3c,uVar5,param_3);
  }
  else {
    local_28 = end(local_3c);
    bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
    if (bVar1) {
      allocator_traits<std::allocator<testing::TestSuite*>>::
      construct<testing::TestSuite*,testing::TestSuite*const&>
                ((allocator *)local_3c,*(TestSuite ***)(local_3c + 4),param_3);
      *(int *)(local_3c + 4) = *(int *)(local_3c + 4) + 4;
    }
    else {
      local_24 = begin(local_3c);
      local_20 = cbegin(local_3c);
      iVar2 = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_20);
      local_30 = __gnu_cxx::
                 __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                 ::operator+((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                              *)&local_24,iVar2);
      _Temporary_value::_Temporary_value<testing::TestSuite*const&>
                (a_Stack_38,(vector *)local_3c,param_3);
      ppTVar3 = (TestSuite **)_Temporary_value::_M_val(a_Stack_38);
      ptVar4 = move<testing::TestSuite*&>(ppTVar3);
      _M_insert_aux<testing::TestSuite*>(local_3c,local_30,ptVar4);
      _Temporary_value::~_Temporary_value(a_Stack_38);
    }
  }
  local_10 = (TestSuite **)(local_c * 4 + *(int *)local_3c);
  __gnu_cxx::
  __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
  ::__normal_iterator((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                       *)&local_14,&local_10);
  return local_14;
}
