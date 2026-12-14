// 功能：记录 EC2 元数据客户端状态，清理旧 HTTP 工厂后替换为传入工厂，必要时重建元数据客户端
// 名称：SetHttpClientFactory
// 地址：0x31eb1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::SetHttpClientFactory(std::shared_ptr<Aws::Http::HttpClientFactory> const&) */

void Aws::Http::SetHttpClientFactory(shared_ptr *param_1)

{
  shared_ptr<Aws::Http::HttpClientFactory> *this;
  Internal aIStack_14 [11];
  char local_9;

  Internal::GetEC2MetadataClient(aIStack_14);
  local_9 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)aIStack_14);
  std::shared_ptr<Aws::Internal::EC2MetadataClient>::~shared_ptr
            ((shared_ptr<Aws::Internal::EC2MetadataClient> *)aIStack_14);
  CleanupHttp();
  this = (shared_ptr<Aws::Http::HttpClientFactory> *)FUN_0031e96c();
  std::shared_ptr<Aws::Http::HttpClientFactory>::operator=(this,param_1);
  if (local_9 != '\0') {
    Internal::InitEC2MetadataClient();
  }
  return;
}
