// 功能：功能未能确认；可见返回表达式 pcVar1 + iVar3。
// 名称：FUN_00028f48
// 地址：0x28f48
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

char * FUN_00028f48(int param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  pcVar1 = (char *)FUN_0001fbd8();
  if (pcVar1 == (char *)0x0) {
    iVar3 = FUN_0001fa78(param_1);
    pcVar1 = (char *)(param_1 + iVar3);
  }
  else {
    iVar3 = (int)pcVar1 - param_1;
  }
  iVar2 = FUN_00019148(iVar3 + 1,0);
  *param_3 = iVar2;
  FUN_0001f840(iVar2,param_1,iVar3);
  *(undefined1 *)(*param_3 + iVar3) = 0;
  if (*pcVar1 == '\0') {
    return pcVar1;
  }
  iVar3 = FUN_0001fa78(param_2);
  return pcVar1 + iVar3;
}
