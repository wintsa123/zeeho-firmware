// 功能：功能未能确认；可见对 locks_remove_posix_part_0 的调用。
// 名称：locks_remove_posix
// 地址：0xc04bfe30
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_remove_posix(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0xc0);
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 8);
    if (piVar1 != (int *)*piVar1) {
      locks_remove_posix_part_0();
      return;
    }
  }
  return;
}
