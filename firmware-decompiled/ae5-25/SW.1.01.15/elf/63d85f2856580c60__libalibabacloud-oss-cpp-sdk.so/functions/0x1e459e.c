// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x1e459e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::DeletedObject*>::move_iterator(AlibabaCloud::OSS::DeletedObject*)
    */

move_iterator<AlibabaCloud::OSS::DeletedObject*> * __thiscall
std::move_iterator<AlibabaCloud::OSS::DeletedObject*>::move_iterator
          (move_iterator<AlibabaCloud::OSS::DeletedObject*> *this,DeletedObject *param_1)

{
  *(DeletedObject **)this = param_1;
  return this;
}
