// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0008ab38
// 地址：0x8ab38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008ab38(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  uVar2 = 0;
  while( true ) {
    if ((uint)param_1[2] <= uVar2) break;
    iVar1 = uVar2 * 4;
    uVar2 = uVar2 + 1;
    FUN_0008a722(*(undefined4 *)((int)*param_1 + iVar1));
  }
  free((void *)*param_1);
  free((void *)param_1[0x13]);
  free((void *)param_1[0x14]);
  free((void *)param_1[9]);
  free((void *)param_1[0xb]);
  free((void *)param_1[0x18]);
  FUN_00020f40(param_1[0x52]);
  FUN_00020f40(param_1[0x53]);
  free(param_1);
  return;
}
