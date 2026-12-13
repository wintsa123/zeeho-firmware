// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,void>
// 地址：0x303968
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::
     unique_ptr<Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,void>(_func_decltype_nullptr *param_1)

{
  unique_ptr<Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,void>(param_1);
  return;
}
