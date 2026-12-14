// 功能：StrPair 的 Reset 实现：释放 StrPair 所持有的堆分配字符串（带销毁标记时）并把起始/结束/销毁字段清零。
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
