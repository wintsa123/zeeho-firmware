// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x198322
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary> >::~vector() */

vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
* __thiscall
std::
vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
::~vector(vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
          *this)

{
  allocator *paVar1;
  ObjectVersionSummary *pOVar2;
  ObjectVersionSummary *pOVar3;

  pOVar2 = *(ObjectVersionSummary **)this;
  pOVar3 = *(ObjectVersionSummary **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
                       *)this);
  _Destroy<AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::ObjectVersionSummary>
            (pOVar2,pOVar3,paVar1);
  _Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
  ::~_Vector_base((_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
                   *)this);
  return this;
}
