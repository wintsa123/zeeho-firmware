// 功能：功能未能确认；函数体调用了 FUN_0001e480、FUN_0001e5ee。
// 名称：thunk_FUN_0001e9f0
// 地址：0x1ea38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void thunk_FUN_0001e9f0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = *(int **)(param_1 + 0x178);
  *(byte *)(param_1 + 0x25c) = *(byte *)(param_1 + 0x25c) | 0x20;
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)*piVar2;
    while (piVar2 != (int *)(param_1 + 0x178)) {
      iVar1 = FUN_0001e480(param_1,piVar2);
      if (iVar1 == 0) {
        FUN_0001e5ee(param_1,piVar2,"wpa_bss_flush");
      }
      piVar2 = piVar3;
      piVar3 = (int *)*piVar3;
    }
  }
  return;
}
