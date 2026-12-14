// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_000986b4、thunk_FUN_0008f50c，使用字符串 "/log"，并访问全局量 DAT_000d925c，根据条件分支处理。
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
