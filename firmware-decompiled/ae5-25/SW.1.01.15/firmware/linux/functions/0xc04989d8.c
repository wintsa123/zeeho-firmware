// 功能：功能未能确认；可见对 lookup_mnt、dput 的调用。
// 名称：follow_mount
// 地址：0xc04989d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void follow_mount(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)param_1[1];
  while ((iVar2 << 0xf < 0 &&
         (puVar1 = (undefined4 *)lookup_mnt(param_1), puVar1 != (undefined4 *)0x0))) {
    dput(param_1[1]);
    mntput(*param_1);
    *param_1 = (int)puVar1;
    piVar3 = (int *)*puVar1;
    if (piVar3 != (int *)0x0) {
      lockref_get(piVar3 + 0x15);
    }
    param_1[1] = (int)piVar3;
    iVar2 = *piVar3;
  }
  return;
}
