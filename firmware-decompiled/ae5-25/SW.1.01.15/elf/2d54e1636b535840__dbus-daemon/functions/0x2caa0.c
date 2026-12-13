// 功能：功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。
// 名称：FUN_0002caa0
// 地址：0x2caa0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002caa0(int *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint local_c;

  bVar1 = *(byte *)(param_1 + 1);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    return false;
  }
  local_c = bVar1 & 2;
  if ((bVar1 & 2) == 0) {
    FUN_000245f0(*param_1,&local_c);
    iVar3 = *param_1;
    *param_1 = iVar3 + local_c;
    cVar2 = *(char *)(iVar3 + local_c);
    if (cVar2 != '}' && cVar2 != ')') {
      return cVar2 != '\0';
    }
  }
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 1;
  return false;
}
