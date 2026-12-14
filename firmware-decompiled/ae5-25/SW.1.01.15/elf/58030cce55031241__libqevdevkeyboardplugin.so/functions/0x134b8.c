// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、write、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000134b8
// 地址：0x134b8
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void FUN_000134b8(int param_1,undefined2 param_2,undefined4 param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int __fd;
  timeval tStack_28;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;

  gettimeofday(&tStack_28,(__timezone_ptr_t)0x0);
  __fd = *(int *)(param_1 + 0xc);
  local_20 = 0x11;
  local_1e = param_2;
  local_1c = param_3;
  do {
    sVar1 = write(__fd,&tStack_28,0x10);
    if (sVar1 != -1) {
      return;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return;
}
