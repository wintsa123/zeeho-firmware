// 功能：实现 _M_const_cast：处理相关业务逻辑；调用 _List_iterator，返回处理结果。
// 名称：_M_const_cast
// 地址：0x20bef0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>::_M_const_cast() const */

undefined4 __thiscall
std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>::_M_const_cast
          (_List_const_iterator<AlibabaCloud::OSS::CORSRule> *this)

{
  undefined4 local_c;

  _List_iterator<AlibabaCloud::OSS::CORSRule>::_List_iterator
            ((_List_iterator<AlibabaCloud::OSS::CORSRule> *)&local_c,*(_List_node_base **)this);
  return local_c;
}
