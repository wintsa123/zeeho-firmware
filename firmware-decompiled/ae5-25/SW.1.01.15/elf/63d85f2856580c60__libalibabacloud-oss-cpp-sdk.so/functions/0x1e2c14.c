// 功能：实现 _M_erase_at_end：清理、释放相关资源或注销对象；调用 _M_get_Tp_allocator，根据条件分支处理，读写参数对象字段。
// 名称：_M_erase_at_end
// 地址：0x1e2c14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier>
   >::_M_erase_at_end(AlibabaCloud::OSS::ObjectIdentifier*) */

void __thiscall
std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
::_M_erase_at_end(vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                  *this,ObjectIdentifier *param_1)

{
  allocator *paVar1;
  ObjectIdentifier *pOVar2;

  if ((*(int *)(this + 4) - (int)param_1 >> 4) * -0x55555555 != 0) {
    pOVar2 = *(ObjectIdentifier **)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                         *)this);
    _Destroy<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier>
              (param_1,pOVar2,paVar1);
    *(ObjectIdentifier **)(this + 4) = param_1;
  }
  return;
}
