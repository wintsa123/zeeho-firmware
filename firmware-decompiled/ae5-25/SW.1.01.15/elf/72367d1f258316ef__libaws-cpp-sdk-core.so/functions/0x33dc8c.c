// 功能：Array<unsigned char>::GetItem(unsigned int) const：断言 index < m_size，返回底层数据对应下标处的只读字节引用。
// 名称：GetItem
// 地址：0x33dc8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<unsigned char>::GetItem(unsigned int) const */

int __thiscall Aws::Utils::Array<unsigned_char>::GetItem(Array<unsigned_char> *this,uint param_1)

{
  int iVar1;

  if (*(uint *)(this + 4) <= param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("index < m_size",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/Array.h"
                  ,0xaa,
                  "const T& Aws::Utils::Array<T>::GetItem(size_t) const [with T = unsigned char; size_t = unsigned int]"
                 );
  }
  iVar1 = std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                    ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(this + 8));
  return param_1 + iVar1;
}
