// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：category
// 地址：0x17a8f6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::error_code::category() const */

undefined4 __thiscall std::error_code::category(error_code *this)

{
  return *(undefined4 *)(this + 4);
}
