// 功能：解引用 recursive_directory_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x41d1af9c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::recursive_directory_iterator::TEMPNAMEPLACEHOLDERVALUE() const */

int __thiscall
std::filesystem::__cxx11::recursive_directory_iterator::operator*
          (recursive_directory_iterator *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  iVar1 = *(int *)(iVar2 + 0x18);
  if (*(int *)(iVar2 + 0x1c) == iVar1) {
    iVar1 = *(int *)(*(int *)(iVar2 + 0x24) + -4) + 0x200;
  }
  return iVar1 + -0x20;
}
