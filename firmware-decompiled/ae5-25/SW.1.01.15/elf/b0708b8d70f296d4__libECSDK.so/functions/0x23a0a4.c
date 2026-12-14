// 功能：实现 narrow：处理相关业务逻辑；调用 std::ios::narrow、__throw_bad_cast，根据条件分支处理，返回处理结果。
// 名称：narrow
// 地址：0x23a0a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios::narrow(char, char) const */

uint __thiscall std::ios::narrow(ios *this,char param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;

  uVar3 = (uint)param_2;
  uVar2 = (uint)param_1;
  piVar4 = *(int **)(this + 0x7c);
  if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  uVar1 = (uint)*(byte *)((int)piVar4 + uVar2 + 0x11d);
  if (uVar1 != 0) {
    return uVar1;
  }
  uVar1 = uVar2;
  if (*(code **)(*piVar4 + 0x20) != ctype<char>::do_narrow) {
    uVar1 = (**(code **)(*piVar4 + 0x20))(piVar4);
  }
  if (uVar3 != uVar1) {
    *(char *)((int)piVar4 + uVar2 + 0x11d) = (char)uVar1;
    uVar3 = uVar1;
  }
  return uVar3;
}
