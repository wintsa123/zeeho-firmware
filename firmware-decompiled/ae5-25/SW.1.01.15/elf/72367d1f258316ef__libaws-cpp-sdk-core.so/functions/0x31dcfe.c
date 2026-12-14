// 功能：读取原子停止标志并返回其是否为零（处理启用）
// 名称：IsRequestProcessingEnabled
// 地址：0x31dcfe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpClient::IsRequestProcessingEnabled() const */

bool __thiscall Aws::Http::HttpClient::IsRequestProcessingEnabled(HttpClient *this)

{
  int iVar1;

  iVar1 = std::atomic<bool>::load((atomic<bool> *)(this + 5),5);
  return iVar1 == 0;
}
