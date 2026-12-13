// 功能：功能未能确认；可见对 __throw_bad_cast 的调用。
// 名称：narrow
// 地址：0x41ceaa38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::narrow(char, char) const */

uint __thiscall std::ios::narrow(ios *this,char param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;

  uVar3 = (uint)param_1;
  piVar4 = *(int **)(this + 0x7c);
  if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  uVar1 = (uint)*(byte *)((int)piVar4 + uVar3 + 0x11d);
  if (uVar1 == 0) {
    uVar2 = uVar3;
    if (*(code **)(*piVar4 + 0x20) != ctype<char>::do_narrow) {
      uVar2 = (**(code **)(*piVar4 + 0x20))(piVar4);
    }
    uVar1 = (int)param_2;
    if ((int)param_2 != uVar2) {
      *(char *)((int)piVar4 + uVar3 + 0x11d) = (char)uVar2;
      uVar1 = uVar2;
    }
  }
  return uVar1;
}
