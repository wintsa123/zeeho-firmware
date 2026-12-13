// 功能：功能未能确认；可见对 _List::_List、std::__cxx11::string::_M_replace_aux 的调用。
// 名称：root_directory
// 地址：0x41d2632c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::root_directory() const */

void std::filesystem::__cxx11::path::root_directory(void)

{
  string *in_r0;
  path *ppVar1;
  path *ppVar2;
  int in_r1;
  int *piVar3;

  *(string **)in_r0 = in_r0 + 8;
  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (string)0x0;
  _List::_List((_List *)(in_r0 + 0x18));
  if ((*(uint *)(in_r1 + 0x18) & 3) == 2) {
    *(uint *)(in_r0 + 0x18) = *(uint *)(in_r0 + 0x18) & 0xfffffffc | 2;
    std::__cxx11::string::_M_replace_aux(in_r0,0,*(uint *)(in_r0 + 4),1,'/');
    return;
  }
  piVar3 = (int *)(*(uint *)(in_r1 + 0x18) & 0xfffffffc);
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    ppVar1 = (path *)_List::begin((_List *)(in_r1 + 0x18));
    if ((*(uint *)(ppVar1 + 0x18) & 3) == 1) {
      ppVar1 = ppVar1 + 0x20;
    }
    ppVar2 = (path *)_List::end((_List *)(in_r1 + 0x18));
    if ((ppVar1 != ppVar2) && ((*(uint *)(ppVar1 + 0x18) & 3) == 2)) {
      operator=((path *)in_r0,ppVar1);
    }
  }
  return;
}
