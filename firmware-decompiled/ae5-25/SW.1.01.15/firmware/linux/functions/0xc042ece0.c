// 功能：功能未能确认；可见对 kstrtobool 的调用。
// 名称：param_set_bool_enable_only
// 地址：0xc042ece0
// 组件：Linux
// 反编译器：Ghidra 12.2

int param_set_bool_enable_only(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char cStack_11;

  pcVar3 = "1";
  if (param_1 != (char *)0x0) {
    pcVar3 = param_1;
  }
  cVar1 = **(char **)(param_2 + 0x10);
  iVar2 = kstrtobool(pcVar3,&cStack_11);
  if (iVar2 == 0) {
    if (cStack_11 != '\0') {
      iVar2 = kstrtobool(pcVar3,*(undefined4 *)(param_2 + 0x10));
      return iVar2;
    }
    if (cVar1 != '\0') {
      iVar2 = -0x1e;
    }
  }
  return iVar2;
}
