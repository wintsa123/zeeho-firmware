// 功能：功能未能确认；函数体调用了 FUN_0008a950。
// 名称：FUN_0007b744
// 地址：0x7b744
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007b744(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(short *)(param_1 + param_2 * 2) == 0) {
    return;
  }
  iVar2 = 1;
  FUN_0008a950(&DAT_000bad87,param_3);
  iVar1 = param_4 << 1;
  while( true ) {
    iVar3 = (param_1 + param_2 * 2 + param_4 * 2) - iVar1;
    if (*(char *)(iVar3 + iVar2) == ' ') break;
    iVar2 = -iVar2;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) goto LAB_0007b786;
  }
  iVar1 = iVar3 + iVar1;
  for (; (iVar3 != iVar1 && (*(char *)(iVar3 + iVar2) != '\0')); iVar3 = iVar3 + 1) {
    iVar2 = -iVar2;
    thunk_FUN_0008f50c();
  }
LAB_0007b786:
  thunk_FUN_0008f50c(10);
  return;
}
