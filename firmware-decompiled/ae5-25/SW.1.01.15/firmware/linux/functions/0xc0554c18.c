// 功能：功能未能确认；可见对 mutex_lock、__process_echoes 的调用。
// 名称：process_echoes
// 地址：0xc0554c18
// 组件：Linux
// 反编译器：Ghidra 12.2

void process_echoes(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x164);
  if (*(int *)(iVar2 + 0x14) != *(int *)(iVar2 + 0x2254)) {
    mutex_lock(iVar2 + 0x2264);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0x14);
    iVar1 = __process_echoes(param_1);
    mutex_unlock(iVar2 + 0x2264);
    if (iVar1 != 0) {
      process_echoes_part_0(param_1);
      return;
    }
  }
  return;
}
