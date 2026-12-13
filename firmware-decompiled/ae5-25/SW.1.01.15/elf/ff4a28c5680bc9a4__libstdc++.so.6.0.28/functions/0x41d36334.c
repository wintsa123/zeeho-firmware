// 功能：path：检查是否具有 parent_path。
// 名称：has_parent_path
// 地址：0x41d36334
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::path::has_parent_path() const */

bool __thiscall std::filesystem::path::has_parent_path(path *this)

{
  bool bVar1;
  int iVar2;

  iVar2 = has_relative_path(this);
  if (iVar2 == 0) {
    bVar1 = false;
    if (*(int *)(*(int *)this + -0xc) != 0) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
    if ((int *)(*(uint *)(this + 4) & 0xfffffffc) != (int *)0x0) {
      return 1 < *(int *)(*(uint *)(this + 4) & 0xfffffffc);
    }
  }
  return bVar1;
}
