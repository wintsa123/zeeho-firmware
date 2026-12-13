// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x1e472c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::DeletedObject*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<AlibabaCloud::OSS::DeletedObject*> * __thiscall
std::move_iterator<AlibabaCloud::OSS::DeletedObject*>::operator++
          (move_iterator<AlibabaCloud::OSS::DeletedObject*> *this)

{
  *(int *)this = *(int *)this + 0x4c;
  return this;
}
