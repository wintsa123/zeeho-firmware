// 功能：功能未能确认；可见对 btMalloc、linked_list_add 的调用。
// 名称：Blueware_AddProc
// 地址：0x53acc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Blueware_AddProc(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)_DAT_00159aa8;
  do {
    if (piVar3 == (int *)0x0) {
      iVar2 = btMalloc(0x10);
      if (iVar2 == 0) {
        return;
      }
      *(undefined4 *)(iVar2 + 4) = param_2;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(int *)(iVar2 + 0xc) = param_1;
      _DAT_00159ab0 = 1;
      linked_list_add(&DAT_00159aa8);
      return;
    }
    piVar1 = piVar3 + 3;
    piVar3 = (int *)*piVar3;
  } while (*piVar1 != param_1);
  return;
}
