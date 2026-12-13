// 功能：功能未能确认；可见对 fclose、system 的调用。
// 名称：FUN_00012aa6
// 地址：0x12aa6
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

int * FUN_00012aa6(int *param_1)

{
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m DESTRUCTOR IN\n","mm_output.cpp","~MMOutput",0x37);
  }
  if (*param_1 != 0) {
    fclose((FILE *)*param_1);
    *param_1 = 0;
    system("sync");
  }
  if (param_1[1] != 0) {
    fclose((FILE *)param_1[1]);
    param_1[1] = 0;
    system("sync");
  }
  if (param_1[2] != 0) {
    fclose((FILE *)param_1[2]);
    param_1[2] = 0;
    system("sync");
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m DESTRUCTOR DONE\n","mm_output.cpp","~MMOutput",0x4e);
  }
  return param_1;
}
