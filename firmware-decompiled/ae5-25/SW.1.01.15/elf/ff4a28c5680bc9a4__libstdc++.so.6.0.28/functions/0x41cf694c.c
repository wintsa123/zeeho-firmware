// 功能：功能未能确认；通过 *piVar2 + 0x24 处的函数指针间接调用。
// 名称：equal
// 地址：0x41cf694c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> >::equal(std::istreambuf_iterator<char,
   std::char_traits<char> > const&) const */

bool __thiscall
std::istreambuf_iterator<char,std::char_traits<char>>::equal
          (istreambuf_iterator<char,std::char_traits<char>> *this,istreambuf_iterator *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;

  piVar2 = *(int **)this;
  bVar4 = *(int *)(this + 4) == -1;
  if (piVar2 != (int *)0x0 && bVar4) {
    if (((uint)piVar2[2] < (uint)piVar2[3]) ||
       (iVar3 = (**(code **)(*piVar2 + 0x24))(), iVar3 != -1)) {
      bVar4 = false;
    }
    else {
      *(undefined4 *)this = 0;
      bVar4 = true;
    }
  }
  piVar2 = *(int **)param_1;
  bVar1 = *(int *)(param_1 + 4) == -1;
  if (piVar2 != (int *)0x0 && bVar1) {
    if (((uint)piVar2[2] < (uint)piVar2[3]) ||
       (iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2), iVar3 != -1)) {
      bVar1 = false;
    }
    else {
      *(undefined4 *)param_1 = 0;
      bVar1 = true;
    }
  }
  return bVar1 == bVar4;
}
