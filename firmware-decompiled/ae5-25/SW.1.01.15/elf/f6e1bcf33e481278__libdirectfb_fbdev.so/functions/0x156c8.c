// 功能：实现 fbdev_bg_lock：执行同步、等待或加解锁操作；调用 getpid、printf、d、fcntl，使用字符串 "%s %d (%d) locktype = %d"，根据条件分支处理，返回处理结果。
// 名称：fbdev_bg_lock
// 地址：0x156c8
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 fbdev_bg_lock(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  undefined4 uStack_20;
  __pid_t local_1c;

  local_28 = (undefined2)param_2;
  local_26 = 0;
  local_24 = 0;
  uStack_20 = 0;
  local_1c = getpid();
  if (param_1 < 0) {
    return 0x192fa3a9;
  }
  if (param_2 == 1) {
    iVar2 = 7;
  }
  else {
    iVar2 = 6;
  }
  printf("%s %d (%d) locktype = %d","fbdev_bg_lock",0xa3a,local_1c,param_2);
  iVar2 = fcntl(param_1,iVar2,&local_28);
  if (iVar2 < 0) {
    printf("Error: %s %d failed","fbdev_bg_lock",0xa3d);
    uVar1 = 0x192fa3a9;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
