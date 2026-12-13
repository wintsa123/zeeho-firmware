// 功能：path：检查是否具有 relative_path。
// 名称：has_relative_path
// 地址：0x41d24138
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::has_relative_path() const */

bool __thiscall std::filesystem::__cxx11::path::has_relative_path(path *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  _List *this_00;

  if (((*(uint *)(this + 0x18) & 3) == 3) && (*(int *)(this + 4) != 0)) {
    return true;
  }
  piVar3 = (int *)(*(uint *)(this + 0x18) & 0xfffffffc);
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    this_00 = (_List *)(this + 0x18);
    iVar1 = _List::begin(this_00);
    if ((*(uint *)(iVar1 + 0x18) & 3) == 1) {
      iVar1 = iVar1 + 0x20;
    }
    iVar2 = _List::end(this_00);
    if ((iVar1 != iVar2) && ((*(uint *)(iVar1 + 0x18) & 3) == 2)) {
      iVar1 = iVar1 + 0x20;
    }
    iVar2 = _List::end(this_00);
    if (iVar1 != iVar2) {
      return *(int *)(iVar1 + 4) != 0;
    }
  }
  return false;
}
