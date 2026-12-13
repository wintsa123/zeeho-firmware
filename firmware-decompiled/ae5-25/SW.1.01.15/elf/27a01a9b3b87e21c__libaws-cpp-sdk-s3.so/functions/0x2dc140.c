// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>&>
// 地址：0x2dc140
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>&>::type&&
   std::move<std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>&>(std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>&)
    */

type * std::move<std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>&>(shared_ptr *param_1)

{
  return (type *)param_1;
}
