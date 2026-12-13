// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：GetLength
// 地址：0x347f14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::Document>::GetLength() const */

undefined4 __thiscall
Aws::Utils::Array<Aws::Utils::Document>::GetLength(Array<Aws::Utils::Document> *this)

{
  return *(undefined4 *)(this + 4);
}
