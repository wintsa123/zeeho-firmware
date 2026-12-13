// 功能：读取并返回 this 偏移 0x7c 处的字段。
// 名称：GetResponseCode
// 地址：0x332922
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::GetResponseCode() const */

undefined4 __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::GetResponseCode
          (AWSError<Aws::Client::CoreErrors> *this)

{
  return *(undefined4 *)(this + 0x7c);
}
