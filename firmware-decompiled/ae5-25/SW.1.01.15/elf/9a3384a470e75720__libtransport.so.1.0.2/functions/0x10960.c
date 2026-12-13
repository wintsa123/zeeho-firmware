// 功能：功能未能确认；可见对 prctl、__errno_location 的调用。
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
