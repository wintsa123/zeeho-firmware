// 功能：SetCRC32Factory：调用 FUN_00353f3c 获取全局 CRC32 工厂槽位并把传入 shared_ptr<HashFactory> 赋值进去。
// 名称：SetCRC32Factory
// 地址：0x354dc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SetCRC32Factory(std::shared_ptr<Aws::Utils::Crypto::HashFactory> const&) */

void Aws::Utils::Crypto::SetCRC32Factory(shared_ptr *param_1)

{
  shared_ptr<Aws::Utils::Crypto::HashFactory> *this;

  this = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_00353f3c();
  std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(this,param_1);
  return;
}
