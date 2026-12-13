// 功能：功能未能确认；可见将 0 写入 this 偏移 4 处的操作。
// 名称：Reset
// 地址：0x3861e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::StrPair::Reset() */

void __thiscall Aws::External::tinyxml2::StrPair::Reset(StrPair *this)

{
  if ((*(uint *)this & 0x200) != 0) {
    DeleteArray<char>(*(char **)(this + 4));
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
