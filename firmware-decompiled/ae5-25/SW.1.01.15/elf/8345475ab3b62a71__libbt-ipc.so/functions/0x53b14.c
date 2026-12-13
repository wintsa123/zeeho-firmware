// 功能：功能未能确认；可见对 linked_list_remove、btFree 的调用。
// 名称：Blueware_RemoveProc
// 地址：0x53b14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Blueware_RemoveProc(int param_1)

{
  int *piVar1;
  int *piVar2;

  piVar2 = (int *)_DAT_00159aa8;
  do {
    piVar1 = piVar2;
    if (piVar1 == (int *)0x0) {
      return;
    }
    piVar2 = (int *)*piVar1;
  } while (piVar1[3] != param_1);
  _DAT_00159ab0 = 1;
  linked_list_remove(&DAT_00159aa8,piVar1);
  btFree(piVar1);
  return;
}
