// 功能：功能未能确认；调用 FUN_ram_02db240e。
// 名称：FUN_ram_02db262a
// 地址：0x2db262a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db262a(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar2 = *piVar1;
  if ((iVar2 == 1) || (iVar2 == 8)) {
    piVar1[0x1f7] = param_2;
  }
  else if (iVar2 == 4) {
    piVar1[0xf0] = param_2;
  }
  else if (iVar2 == 3) {
    piVar1[0x8b] = param_2;
  }
  else if (iVar2 == 5) {
    piVar1[0xc0] = param_2;
  }
  else {
    if (iVar2 != 2) {
      return 0xfffffffe;
    }
    piVar1[0x8d] = param_2;
  }
  return 0;
}
