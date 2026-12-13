// 功能：功能未能确认；函数体调用了 FUN_000342d6、FUN_00033cfc。
// 名称：FUN_0003aa0e
// 地址：0x3aa0e
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_0003aa0e(undefined1 param_1,undefined1 param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;

  piVar1 = (int *)FUN_000342d6(0x14);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_00033cfc(0x400);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_000342d6(0x40);
      piVar1[2] = iVar2;
      if (iVar2 != 0) {
        piVar1[3] = 0x10;
        piVar1[4] = 0;
        puVar3 = (undefined1 *)FUN_00033de6(*piVar1,0x14);
        piVar1[1] = (int)puVar3;
        *puVar3 = param_1;
        puVar3[1] = param_2;
        return piVar1;
      }
    }
    FUN_0003a9f0(piVar1);
  }
  return (int *)0x0;
}
