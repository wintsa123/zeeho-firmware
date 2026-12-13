// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：value
// 地址：0x3b1b4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<bool>::value() & */

undefined4 __thiscall Aws::Crt::Optional<bool>::value(Optional<bool> *this)

{
  return *(undefined4 *)(this + 4);
}
