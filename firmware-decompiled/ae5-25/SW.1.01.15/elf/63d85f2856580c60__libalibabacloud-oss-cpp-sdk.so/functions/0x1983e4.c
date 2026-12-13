// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x1983e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,
   std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary> >::~vector() */

vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
* __thiscall
std::
vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
::~vector(vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
          *this)

{
  allocator *paVar1;
  DeleteMarkerSummary *pDVar2;
  DeleteMarkerSummary *pDVar3;

  pDVar2 = *(DeleteMarkerSummary **)this;
  pDVar3 = *(DeleteMarkerSummary **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
                       *)this);
  _Destroy<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary>
            (pDVar2,pDVar3,paVar1);
  _Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
  ::~_Vector_base((_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
                   *)this);
  return this;
}
