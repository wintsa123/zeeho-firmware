// 功能：功能未能确认；检查 local_c[0] == 0；调用 0x8013440；调用方含 0x80131d0、0x8013678。
// 名称：FUN_080140ac
// 地址：0x80140ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_080140ac(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int local_c [2];

  local_c[0] = 0;
  FUN_08013440(param_1,local_c);
  if (local_c[0] == 0) {
    iVar1 = 0;
  }
  else {
    pcVar2 = *(char **)(*(int *)(local_c[0] + 4) + 0x10);
    if (pcVar2 == (char *)0x0) {
      iVar1 = 0;
    }
    else if (*pcVar2 == '\x01') {
      iVar3 = (int)*(short *)(*(int *)(pcVar2 + 4) + 0xc);
      iVar1 = *(short *)(*(int *)(pcVar2 + 4) + 10) - iVar3;
      iVar1 = (int)(char)((iVar3 * -0xff + iVar1 * -0x80) / iVar1);
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
