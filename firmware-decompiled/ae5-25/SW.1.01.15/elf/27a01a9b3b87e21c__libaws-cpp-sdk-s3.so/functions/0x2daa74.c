// 功能：实现 _Destroy<Aws::S3::Model::OptionalObjectAttributes*,Aws::S3::Model::OptionalObjectAttributes>：清理、释放相关资源或注销对象；调用 _Destroy<Aws::S3::Model::OptionalObjectAttributes*>。
// 名称：_Destroy<Aws::S3::Model::OptionalObjectAttributes*,Aws::S3::Model::OptionalObjectAttributes>
// 地址：0x2daa74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::OptionalObjectAttributes*,
   Aws::S3::Model::OptionalObjectAttributes>(Aws::S3::Model::OptionalObjectAttributes*,
   Aws::S3::Model::OptionalObjectAttributes*,
   std::allocator<Aws::S3::Model::OptionalObjectAttributes>&) */

void std::
     _Destroy<Aws::S3::Model::OptionalObjectAttributes*,Aws::S3::Model::OptionalObjectAttributes>
               (OptionalObjectAttributes *param_1,OptionalObjectAttributes *param_2,
               allocator *param_3)

{
  _Destroy<Aws::S3::Model::OptionalObjectAttributes*>(param_1,param_2);
  return;
}
