// 功能：功能未能确认；可见调用方 plist_from_xml。
// 名称：FUN_00013ac0
// 地址：0x13ac0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00013ac0(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  char *pcVar2;
  char *pcVar1;
  char cVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar4 = (char *)*param_1;
  pcVar5 = (char *)param_1[1];
  if (pcVar5 <= pcVar4) {
    return;
  }
  do {
    if ((param_4 == 0) || (*pcVar4 != '\"')) {
      pcVar4 = (char *)*param_1;
      cVar3 = *pcVar4;
    }
    else {
      *param_1 = pcVar4 + 1;
      param_1 = (undefined4 *)FUN_00013a40();
      pcVar4 = (char *)*param_1;
      pcVar5 = (char *)param_1[1];
      if (pcVar5 <= pcVar4) {
        return;
      }
      cVar3 = *pcVar4;
      if (cVar3 != '\"') {
        return;
      }
    }
    pcVar2 = param_2;
    do {
      pcVar1 = pcVar2 + 1;
      if (*pcVar2 == cVar3) {
        return;
      }
      pcVar2 = pcVar1;
    } while (param_2 + param_3 != pcVar1);
    pcVar4 = pcVar4 + 1;
    *param_1 = pcVar4;
  } while (pcVar4 < pcVar5);
  return;
}
