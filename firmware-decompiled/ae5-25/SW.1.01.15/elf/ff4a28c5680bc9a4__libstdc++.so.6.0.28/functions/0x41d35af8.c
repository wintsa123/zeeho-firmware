// 功能：实现 root_name：处理相关业务逻辑；调用 std::filesystem::path::root_name、_List::_List、_List::begin，根据条件分支处理，返回处理结果。
// 名称：root_name
// 地址：0x41d35af8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::path::root_name() const */

void std::filesystem::path::root_name(void)

{
  path *in_r0;
  int iVar1;
  path *ppVar2;
  path *in_r1;
  int *piVar3;

  *(undefined4 *)in_r0 = 0x41d6af20;
  _List::_List((_List *)(in_r0 + 4));
  if ((*(uint *)(in_r1 + 4) & 3) == 1) {
    operator=(in_r0,in_r1);
    return;
  }
  piVar3 = (int *)(*(uint *)(in_r1 + 4) & 0xfffffffc);
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    iVar1 = _List::begin((_List *)(in_r1 + 4));
    if ((*(uint *)(iVar1 + 4) & 3) == 1) {
      ppVar2 = (path *)_List::begin((_List *)(in_r1 + 4));
      operator=(in_r0,ppVar2);
    }
  }
  return;
}
