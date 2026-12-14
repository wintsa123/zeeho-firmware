// 功能：清空 tinyxml2 的 52 字节块内存池：循环弹出并释放所有 Block，重置池状态。
// 名称：Clear
// 地址：0x3b4238
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPoolT<52>::Clear() */

void __thiscall Aws::External::tinyxml2::MemPoolT<52>::Clear(MemPoolT<52> *this)

{
  char cVar1;
  Block *pBVar2;

  while (cVar1 = DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,10>::Empty
                           ((DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,10> *)(this + 4)
                           ), cVar1 != '\x01') {
    pBVar2 = (Block *)DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,10>::Pop
                                ((DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,10> *)
                                 (this + 4));
    Delete<Aws::External::tinyxml2::MemPoolT<52>::Block>(pBVar2);
  }
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  return;
}
