// 功能：功能未能确认；可见对 strrchr、strlen 的调用。
// 名称：FUN_00086726
// 地址：0x86726
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00086726(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  size_t local_10;
  int local_c;

  pcVar1 = strrchr(param_1,0x2e);
  if (pcVar1 == (char *)0x0) {
    local_10 = strlen(param_1);
  }
  else {
    local_10 = (int)pcVar1 - (int)param_1;
  }
  local_c = 0;
  while( true ) {
    iVar3 = FUN_00040112(DAT_000e5260);
    if (iVar3 <= local_c) {
      return 0;
    }
    iVar3 = FUN_00040136(DAT_000e5260,local_c);
    iVar2 = strncmp(*(char **)(iVar3 + 4),param_1,local_10);
    if (iVar2 == 0) break;
    local_c = local_c + 1;
  }
  return iVar3;
}
