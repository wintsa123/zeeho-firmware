// 功能：功能未能确认；可见对 __assert_fail、get 的调用。
// 名称：GetItem
// 地址：0x34808c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::Document>::GetItem(unsigned int) const */

int __thiscall
Aws::Utils::Array<Aws::Utils::Document>::GetItem(Array<Aws::Utils::Document> *this,uint param_1)

{
  int iVar1;

  if (*(uint *)(this + 4) <= param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("index < m_size",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/Array.h"
                  ,0xaa,
                  "const T& Aws::Utils::Array<T>::GetItem(size_t) const [with T = Aws::Utils::Document; size_t = unsigned int]"
                 );
  }
  iVar1 = std::unique_ptr<Aws::Utils::Document,Aws::ArrayDeleter<Aws::Utils::Document>>::get
                    ((unique_ptr<Aws::Utils::Document,Aws::ArrayDeleter<Aws::Utils::Document>> *)
                     (this + 8));
  return param_1 * 0x20 + iVar1;
}
