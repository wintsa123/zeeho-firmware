// 功能：功能未能确认；可见调用方 QApplicationPrivate::process_cmdline。
// 名称：FUN_418738e4
// 地址：0x418738e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418738e4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_2;
  iVar1 = iVar3 + *(int *)(iVar3 + 0xc);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    for (iVar2 = 0; (*(int *)(iVar3 + 4) != iVar2 && (*(char *)(iVar1 + iVar2) != '\0'));
        iVar2 = iVar2 + 1) {
    }
  }
  FUN_418738c4(param_1,iVar1,iVar2);
  return param_1;
}
