// 功能：功能未能确认；可见对 printf 的调用。
// 名称：FUN_0001437a
// 地址：0x1437a
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

int FUN_0001437a(int param_1)

{
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m DESTRUCTOR (do nothing)\n","mm_proc.cpp","~MMProc",0x16)
    ;
  }
  FUN_0001466a(param_1 + 0x1c);
  return param_1;
}
