// 功能：功能未能确认。
// 名称：depth
// 地址：0x41d2b5a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::recursive_directory_iterator::depth() const */

int __thiscall
std::filesystem::recursive_directory_iterator::depth(recursive_directory_iterator *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  return (*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 8) >> 3) * -0x55555555 +
         ((*(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x14) >> 2) + -1) * 0x15 +
         (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x1c) >> 3) * -0x55555555 + -1;
}
