// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2e0eee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::DeletedObject*,
   std::vector<Aws::S3::Model::DeletedObject, std::allocator<Aws::S3::Model::DeletedObject> >
   >::__normal_iterator(Aws::S3::Model::DeletedObject* const&) */

__normal_iterator<Aws::S3::Model::DeletedObject*,std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::DeletedObject*,std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::DeletedObject*,std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>>
                    *this,DeletedObject **param_1)

{
  *(DeletedObject **)this = *param_1;
  return this;
}
