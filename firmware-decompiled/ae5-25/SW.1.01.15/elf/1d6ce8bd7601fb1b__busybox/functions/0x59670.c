// 功能：功能未能确认；函数体调用了 FUN_0008a950、FUN_000986b4。
// 名称：FUN_00059670
// 地址：0x59670
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00059670(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char *pcVar2;

  pcVar2 = "/log";
  if (DAT_000d925c == 0) {
    pcVar2 = "";
  }
  FUN_0008a950("%s%s%s: %s",param_1,*DAT_000d922c,pcVar2,param_2,param_2);
  piVar1 = (int *)FUN_000986b4();
  if (*piVar1 != 0) {
    FUN_0008a950(": %m");
  }
  thunk_FUN_0008f50c(10);
  return;
}
