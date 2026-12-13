// 功能：解引用 _List_const_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x20b872
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>::operator*
          (_List_const_iterator<AlibabaCloud::OSS::CORSRule> *this)

{
  undefined4 uVar1;

  uVar1 = _List_node<AlibabaCloud::OSS::CORSRule>::_M_valptr
                    (*(_List_node<AlibabaCloud::OSS::CORSRule> **)this);
  return uVar1;
}
