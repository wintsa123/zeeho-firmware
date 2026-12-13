// 功能：功能未能确认。
// 名称：FUN_ram_02e200c0
// 地址：0x2e200c0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e200c0(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (*(char *)(param_1 + 0x2a0) == '\0') {
    iVar3 = *(int *)(param_1 + 0x414);
    if ((*(int *)(param_1 + 0x410) == -1) && (iVar3 == -1)) {
      return 0xffffffff;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = *(int *)(param_1 + 0x410);
      param_2[1] = iVar3;
    }
    if (param_3 == (undefined4 *)0x0) {
      return 0;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x41c);
    uVar1 = *(undefined4 *)(param_1 + 0x418);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x3e4);
    if ((*(int *)(param_1 + 0x3e0) == -1) && (iVar3 == -1)) {
      return 0xffffffff;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = *(int *)(param_1 + 0x3e0);
      param_2[1] = iVar3;
    }
    if (param_3 == (undefined4 *)0x0) {
      return 0;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x3e4);
    uVar1 = *(undefined4 *)(param_1 + 0x3e0);
  }
  *param_3 = uVar1;
  param_3[1] = uVar2;
  return 0;
}
