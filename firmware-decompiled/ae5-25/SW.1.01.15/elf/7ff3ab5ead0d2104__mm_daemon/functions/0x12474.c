// 功能：功能未能确认；可见对 close、munmap 的调用。
// 名称：FUN_00012474
// 地址：0x12474
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

int * FUN_00012474(int *param_1)

{
  int iVar1;

  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m DESTRUCTOR IN\n","mm_fetch.cpp","~MMFetch",0x45);
  }
  if (-1 < *param_1) {
    close(*param_1);
  }
  if (param_1[1] != 0) {
    free((void *)param_1[1]);
  }
  if (param_1[2] != 0) {
    free((void *)param_1[2]);
  }
  if (param_1[4] != 0) {
    munmap((void *)param_1[4],0x10);
  }
  if (param_1[5] != 0) {
    munmap((void *)param_1[5],8);
  }
  iVar1 = access("/dev/mmdaemon0",0);
  if (iVar1 != -1) {
    remove("/dev/mmdaemon0");
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m DESTRUCTOR OUT\n","mm_fetch.cpp","~MMFetch",0x65);
  }
  return param_1;
}
