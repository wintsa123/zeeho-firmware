// 功能：功能未能确认；可见对 __throw_bad_cast 的调用。
// 名称：fill
// 地址：0x41ceaf78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::fill() const */

undefined4 __thiscall std::wios::fill(wios *this)

{
  int *piVar1;
  undefined4 uVar2;

  if (this[0x78] != (wios)0x0) {
    return *(undefined4 *)(this + 0x74);
  }
  piVar1 = *(int **)(this + 0x80);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,0x20);
  this[0x78] = (wios)0x1;
  *(undefined4 *)(this + 0x74) = uVar2;
  return uVar2;
}
