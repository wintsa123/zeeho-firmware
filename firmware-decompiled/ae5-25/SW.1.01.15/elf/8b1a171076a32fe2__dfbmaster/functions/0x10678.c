// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __gnu_mcount_nc、DirectFBInit、DirectFBCreate、sigemptyset、sigsuspend，使用字符串 "DFBMaster: DirectFBCreate() failed! "，根据条件分支处理，返回处理结果。
// 名称：FUN_00010678
// 地址：0x10678
// 组件：dfbmaster
// 反编译器：Ghidra 12.2

int FUN_00010678(void)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_11c [128];
  undefined4 auStack_98 [2];
  int local_90;
  sigset_t sStack_8c;

  auStack_98[0] = __gnu_mcount_nc();
  iVar1 = DirectFBInit(auStack_98,auStack_11c + 0x80);
  if (iVar1 == 0) {
    iVar1 = DirectFBCreate(&local_90);
    if (iVar1 == 0) {
      sigemptyset(&sStack_8c);
      sigsuspend(&sStack_8c);
      (**(code **)(local_90 + 0x10))();
      return 0;
    }
    if (*direct_config << 0x1c < 0) {
      return iVar1;
    }
    pcVar2 = "DFBMaster: DirectFBCreate() failed!\n";
  }
  else {
    if (*direct_config << 0x1c < 0) {
      return iVar1;
    }
    pcVar2 = "DFBMaster: DirectFBInit() failed!\n";
  }
  direct_messages_derror(iVar1,pcVar2);
  return iVar1;
}
