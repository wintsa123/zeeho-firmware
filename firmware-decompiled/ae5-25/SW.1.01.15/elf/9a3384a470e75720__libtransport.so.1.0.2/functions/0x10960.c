// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 prctl、__errno_location、strerror、__android_log_print，使用字符串 "[TC_MODULE]"，根据条件分支处理。
// 名称：FUN_00010960
// 地址：0x10960
// 组件：libtransport.so.1.0.2
// 反编译器：Ghidra 12.2

void FUN_00010960(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;

  iVar1 = prctl(0xf,param_1,0,0,0,param_2,param_3);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"[TC_MODULE]","[%s:%d]prctl: PR_SET_NAME failed:%s\n","tc_thread_name_set"
                        ,0x12d,pcVar3);
  }
  return;
}
