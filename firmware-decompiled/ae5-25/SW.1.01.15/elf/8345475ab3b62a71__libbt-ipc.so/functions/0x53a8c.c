// 功能：禁用 Blueware 处理项的事件源：清除对应事件掩码位。
// 名称：Blueware_DisableProc
// 地址：0x53a8c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Blueware_DisableProc(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;

  if (_DAT_00159aa8 == (int *)0x0) {
    return;
  }
  piVar2 = _DAT_00159aa8;
  if (param_1 == 0) {
    do {
      piVar1 = (int *)*piVar2;
      piVar2[2] = piVar2[2] & ~param_2;
      piVar2 = piVar1;
    } while (piVar1 != (int *)0x0);
    return;
  }
  do {
    piVar1 = (int *)*piVar2;
    if (param_1 == piVar2[3]) {
      piVar2[2] = piVar2[2] & ~param_2;
      return;
    }
    piVar2 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}
