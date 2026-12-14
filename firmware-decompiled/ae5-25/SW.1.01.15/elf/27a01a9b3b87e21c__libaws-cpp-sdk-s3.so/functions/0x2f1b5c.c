// 功能：实现 __destroy<Aws::S3::Model::AnalyticsConfiguration*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::AnalyticsConfiguration*>、__addressof<Aws::S3::Model::AnalyticsConfiguration>、_Destroy<Aws::S3::Model::AnalyticsConfiguration>，包含循环遍历，…
// 名称：__destroy<Aws::S3::Model::AnalyticsConfiguration*>
// 地址：0x2f1b5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::AnalyticsConfiguration*>(Aws::S3::Model::AnalyticsConfiguration*,
   Aws::S3::Model::AnalyticsConfiguration*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::AnalyticsConfiguration*>
               (AnalyticsConfiguration *param_1,AnalyticsConfiguration *param_2)

{
  AnalyticsConfiguration *pAVar1;
  AnalyticsConfiguration *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x11c) {
    pAVar1 = __addressof<Aws::S3::Model::AnalyticsConfiguration>(local_c);
    _Destroy<Aws::S3::Model::AnalyticsConfiguration>(pAVar1);
  }
  return;
}
