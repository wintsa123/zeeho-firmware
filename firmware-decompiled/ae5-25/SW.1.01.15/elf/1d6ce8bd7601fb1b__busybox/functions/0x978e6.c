// 功能：功能未能确认；函数体调用了 FUN_000978a8、FUN_000978ca。
// 名称：FUN_000978e6
// 地址：0x978e6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000978e6(char *param_1)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_000978a8(param_1,0x2f);
  if (iVar1 != 0) {
    pcVar2 = (char *)(iVar1 + 1);
    while( true ) {
      pcVar2 = pcVar2 + -1;
      if ((*pcVar2 != '/') || (param_1 == pcVar2)) break;
      *pcVar2 = '\0';
    }
  }
  FUN_000978ca(param_1);
  return;
}
