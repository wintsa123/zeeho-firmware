// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_00037cd4
// 地址：0x37cd4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00037cd4(int *param_1,char *param_2)

{
  size_t sVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;

  sVar1 = strlen(param_2);
  uVar2 = param_1[1];
  if (uVar2 < sVar1) {
    return 0;
  }
  pcVar3 = (char *)((uVar2 - sVar1) + *param_1);
  pcVar5 = (char *)(*param_1 + uVar2);
  if (pcVar3 != pcVar5) {
    param_2 = param_2 + -1;
    do {
      pcVar4 = pcVar3 + 1;
      param_2 = param_2 + 1;
      if (*param_2 != *pcVar3) {
        return 0;
      }
      pcVar3 = pcVar4;
    } while (pcVar5 != pcVar4);
  }
  return 1;
}
