// 功能：功能未能确认；可见对 write、pthread_join 的调用。
// 名称：FUN_0003b480
// 地址：0x3b480
// 组件：as_server
// 反编译器：Ghidra 12.2

int * FUN_0003b480(int *param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;

  piVar1 = (int *)*param_1;
  piVar1[5] = 0;
  if (*piVar1 != -1) {
    write(*piVar1,"e",1);
    piVar1 = (int *)*param_1;
  }
  if (piVar1[4] == 0xffffffff) {
    free(piVar1);
    return param_1;
  }
  iVar2 = pthread_join(piVar1[4],(void **)0x0);
  if (iVar2 != 0) {
    piVar1 = __errno_location();
    pcVar3 = strerror(*piVar1);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioTimer.cpp","~AudioTimer",0x42,
                 "pthread_join error: %s\n",pcVar3);
  }
  free((void *)*param_1);
  return param_1;
}
