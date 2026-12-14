// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fcntl64、__errno_location、strerror、__android_log_print，使用字符串 "[%s:%d]fcntl F_GETFL failed:%s "，根据条件分支处理，返回处理结果。
// 名称：FUN_000109a8
// 地址：0x109a8
// 组件：libtransport.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000109a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;

  uVar1 = fcntl64(param_1,3,0,param_4,param_1,param_2);
  if ((int)uVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    uVar6 = 0x119;
    pcVar5 = "[%s:%d]fcntl F_GETFL failed:%s\n";
  }
  else {
    iVar4 = fcntl64(param_1,4,uVar1 | 0x800);
    if (-1 < iVar4) {
      return 0;
    }
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    uVar6 = 0x121;
    pcVar5 = "[%s:%d]fcntl F_SETFL failed:%s\n";
  }
  __android_log_print(6,"[TC_MODULE]",pcVar5,"tc_socket_nonblk_set",uVar6,pcVar3);
  return 0xffffffff;
}
