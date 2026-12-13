// 功能：功能未能确认；函数体调用了 FUN_0008b8ec。
// 名称：FUN_0008d85c
// 地址：0x8d85c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008d85c(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  pcVar2 = "alnum";
  iVar3 = 1;
  while( true ) {
    if (*pcVar2 == '\0') {
      return 0;
    }
    if ((*param_1 == *pcVar2) && (iVar1 = FUN_0008b8ec(param_1,pcVar2), iVar1 == 0)) break;
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 6;
  }
  return iVar3;
}
