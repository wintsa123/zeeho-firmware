// 功能：path：检查是否具有 root_directory。
// 名称：has_root_directory
// 地址：0x41d23acc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::has_root_directory() const */

bool __thiscall std::filesystem::__cxx11::path::has_root_directory(path *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if ((*(uint *)(this + 0x18) & 3) == 2) {
    bVar1 = true;
  }
  else {
    piVar4 = (int *)(*(uint *)(this + 0x18) & 0xfffffffc);
    if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) {
      iVar2 = _List::begin((_List *)(this + 0x18));
      if ((*(uint *)(iVar2 + 0x18) & 3) == 1) {
        iVar2 = iVar2 + 0x20;
      }
      iVar3 = _List::end((_List *)(this + 0x18));
      if (iVar2 != iVar3) {
        return (*(uint *)(iVar2 + 0x18) & 3) == 2;
      }
    }
    bVar1 = false;
  }
  return bVar1;
}
