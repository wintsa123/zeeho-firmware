// 功能：功能未能确认；可见对 strcasecmp、strtoul 的调用。
// 名称：__str2type
// 地址：0x1f998
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

ulong __str2type(char *param_1,ulong *param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  char *local_1c [2];

  if (*param_1 == '\0') {
    return 0xfffffff9;
  }
  if (param_3 != 0) {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      iVar1 = strcasecmp((char *)param_2[2],param_1);
      if (iVar1 == 0) {
        return *param_2;
      }
      param_2 = param_2 + 4;
    } while (param_3 != iVar3);
  }
  uVar2 = strtoul(param_1,local_1c,0);
  if (uVar2 == 0xffffffff) {
    uVar2 = 0xfffffff4;
  }
  else if (*local_1c[0] != '\0') {
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}
