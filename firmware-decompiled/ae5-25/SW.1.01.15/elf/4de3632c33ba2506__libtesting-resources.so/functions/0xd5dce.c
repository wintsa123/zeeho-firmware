// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0xd5dce
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo>
   >::~vector() */

vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> * __thiscall
std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::~vector
          (vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *this)

{
  allocator *paVar1;
  TraceInfo *pTVar2;
  TraceInfo *pTVar3;

  pTVar2 = *(TraceInfo **)this;
  pTVar3 = *(TraceInfo **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
           _M_get_Tp_allocator((_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>
                                *)this);
  _Destroy<testing::internal::TraceInfo*,testing::internal::TraceInfo>(pTVar2,pTVar3,paVar1);
  _Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
  ~_Vector_base((_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>
                 *)this);
  return this;
}
