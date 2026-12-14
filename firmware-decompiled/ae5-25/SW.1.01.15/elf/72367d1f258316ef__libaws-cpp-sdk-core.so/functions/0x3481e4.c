// 功能：Array<DocumentView>::GetItem(unsigned int)：断言 index < m_size 后按 4 字节元素步长返回 DocumentView 引用。
// 名称：GetItem
// 地址：0x3481e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::DocumentView>::GetItem(unsigned int) */

int __thiscall
Aws::Utils::Array<Aws::Utils::DocumentView>::GetItem
          (Array<Aws::Utils::DocumentView> *this,uint param_1)

{
  int iVar1;

  if (*(uint *)(this + 4) <= param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("index < m_size",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/Array.h"
                  ,0xb0,
                  "T& Aws::Utils::Array<T>::GetItem(size_t) [with T = Aws::Utils::DocumentView; size_t = unsigned int]"
                 );
  }
  iVar1 = std::unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::get
                    ((unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>
                      *)(this + 8));
  return param_1 * 4 + iVar1;
}
