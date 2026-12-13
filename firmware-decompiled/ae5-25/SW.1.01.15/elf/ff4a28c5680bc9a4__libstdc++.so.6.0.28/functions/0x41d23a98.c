// 功能：path：检查是否具有 root_name。
// 名称：has_root_name
// 地址：0x41d23a98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::has_root_name() const */

bool __thiscall std::filesystem::__cxx11::path::has_root_name(path *this)

{
  int iVar1;
  bool bVar2;
  int *piVar3;

  bVar2 = true;
  if ((((*(uint *)(this + 0x18) & 3) == 1) ||
      (piVar3 = (int *)(*(uint *)(this + 0x18) & 0xfffffffc), bVar2 = false, piVar3 == (int *)0x0))
     || (bVar2 = false, *piVar3 == 0)) {
    return bVar2;
  }
  iVar1 = _List::begin((_List *)(this + 0x18));
  return (*(uint *)(iVar1 + 0x18) & 3) == 1;
}
