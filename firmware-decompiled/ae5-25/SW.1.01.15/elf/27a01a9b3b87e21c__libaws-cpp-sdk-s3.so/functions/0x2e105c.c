// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::S3::Model::DeletedObject>
// 地址：0x2e105c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::DeletedObject&&
   std::forward<Aws::S3::Model::DeletedObject>(std::remove_reference<Aws::S3::Model::DeletedObject>::type&)
    */

DeletedObject * std::forward<Aws::S3::Model::DeletedObject>(type *param_1)

{
  return (DeletedObject *)param_1;
}
