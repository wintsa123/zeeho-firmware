// 功能：功能未能确认。
// 名称：SetTracked
// 地址：0x3e5d9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPoolT<60>::SetTracked() */

void __thiscall Aws::External::tinyxml2::MemPoolT<60>::SetTracked(MemPoolT<60> *this)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + -1;
  return;
}
