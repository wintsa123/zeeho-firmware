// 功能：读取并返回 this 偏移 0xd0 处的字段。
// 名称：GetRetryQuota
// 地址：0x3a4dcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryQuotaContainer::GetRetryQuota() const */

undefined4 __thiscall
Aws::Client::DefaultRetryQuotaContainer::GetRetryQuota(DefaultRetryQuotaContainer *this)

{
  return *(undefined4 *)(this + 0xd0);
}
