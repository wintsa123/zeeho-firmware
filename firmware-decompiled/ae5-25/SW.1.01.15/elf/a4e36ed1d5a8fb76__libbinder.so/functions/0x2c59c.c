// 功能：ProcessState：设置 ThreadPoolMaxThreadCount。
// 名称：setThreadPoolMaxThreadCount
// 地址：0x2c59c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::setThreadPoolMaxThreadCount(unsigned int) */

int android::ProcessState::setThreadPoolMaxThreadCount(uint param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 in_r3;
  undefined1 local_c [4];

  iVar1 = ioctl(*(int *)(param_1 + 4),0x40046205,local_c,in_r3,param_1);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    iVar1 = -*piVar2;
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"ProcessState","Binder ioctl to set max threads failed: %s",pcVar3);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
