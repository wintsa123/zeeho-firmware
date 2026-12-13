// 功能：功能未能确认；可见对 is_open、__throw_bad_cast 的调用。
// 名称：showmanyc
// 地址：0x41ce3d94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::showmanyc() */

int __thiscall std::filebuf::showmanyc(filebuf *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  if (*(int *)(this + 0x40) << 0x1c < 0) {
    iVar1 = __basic_file<char>::is_open((__basic_file<char> *)(this + 0x38));
    if (iVar1 != 0) {
      iVar1 = *(int *)(this + 8);
      iVar5 = *(int *)(this + 0xc);
      if (*(int **)(this + 0x74) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      iVar2 = (**(code **)(**(int **)(this + 0x74) + 0x14))();
      if (iVar2 < 0) {
        return iVar5 - iVar1;
      }
      uVar3 = __basic_file<char>::showmanyc((__basic_file<char> *)(this + 0x38));
      uVar4 = (**(code **)(**(int **)(this + 0x74) + 0x20))(*(int **)(this + 0x74));
      iVar2 = __aeabi_idiv(uVar3,uVar4);
      return (iVar5 - iVar1) + iVar2;
    }
  }
  return -1;
}
