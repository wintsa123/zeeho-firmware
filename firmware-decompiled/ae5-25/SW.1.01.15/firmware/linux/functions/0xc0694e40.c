// 功能：功能未能确认；可见对 warn_slowpath_null、HintPreloadData 的调用。
// 名称：__unix_insert_socket
// 地址：0xc0694e40
// 组件：Linux
// 反编译器：Ghidra 12.2

void __unix_insert_socket(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(param_2 + 0x58) != 0) {
    warn_slowpath_null("net/unix/af_unix.c",0x101,param_3,*(int *)(param_2 + 0x58),param_4);
  }
  piVar2 = (int *)(param_2 + 100);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  iVar3 = *param_1;
  *(int *)(param_2 + 0x54) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = param_2 + 0x54;
  }
  *param_1 = param_2 + 0x54;
  *(int **)(param_2 + 0x58) = param_1;
  return;
}
