// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0001d9da
// 地址：0x1d9da
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001d9da(int *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_0001c6ba();
  }
  piVar1 = (int *)param_1[3];
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_0001c810();
  }
  FUN_0001d9c2(param_1);
  FUN_00020f40(param_1[0x44]);
  piVar1 = param_1 + 0x45;
  do {
    piVar2 = piVar1 + 1;
    FUN_00020f40(*piVar1);
    piVar1 = piVar2;
  } while (piVar2 != param_1 + 0x4f);
  free((void *)param_1[8]);
  free((void *)param_1[9]);
  free((void *)param_1[0xb]);
  free((void *)param_1[0xc]);
  free((void *)param_1[0xd]);
  free((void *)param_1[0xe]);
  free((void *)param_1[0xf]);
  FUN_000202dc(param_1[0x10]);
  free((void *)param_1[0x12]);
  free((void *)param_1[0x1d]);
  free((void *)param_1[0x1e]);
  free((void *)param_1[0x1f]);
  free((void *)param_1[0x20]);
  free((void *)param_1[0x21]);
  free((void *)param_1[0x24]);
  free((void *)param_1[0x39]);
  free((void *)param_1[1]);
  free((void *)param_1[0x3d]);
  free((void *)param_1[0x3e]);
  free((void *)param_1[0x6a]);
  free((void *)param_1[0x59]);
  free((void *)param_1[0x5a]);
  FUN_00020f40(param_1[0x6d]);
  FUN_00020f40(param_1[0x6e]);
  FUN_00020f40(param_1[0x6f]);
  free((void *)param_1[0x70]);
  free((void *)param_1[0xa1]);
  FUN_00020f40(param_1[0xa6]);
  FUN_00020f40(param_1[0xa7]);
  free((void *)param_1[0xb0]);
  free((void *)param_1[6]);
  free((void *)param_1[0xb1]);
  free((void *)param_1[0xc0]);
  free((void *)param_1[0xc4]);
  free((void *)param_1[0xcb]);
  free((void *)param_1[0xcc]);
  free(param_1);
  return;
}
