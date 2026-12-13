// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::S3ExpressSigner>
// 地址：0x30d9d2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::S3ExpressSigner>
   >::destroy<Aws::S3::S3ExpressSigner>(std::allocator<Aws::S3::S3ExpressSigner>&,
   Aws::S3::S3ExpressSigner*) */

void std::allocator_traits<std::allocator<Aws::S3::S3ExpressSigner>>::
     destroy<Aws::S3::S3ExpressSigner>(allocator *param_1,S3ExpressSigner *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::S3ExpressSigner>::destroy<Aws::S3::S3ExpressSigner>
            ((new_allocator<Aws::S3::S3ExpressSigner> *)param_1,param_2);
  return;
}
