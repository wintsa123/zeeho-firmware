// 功能：内部函数：作为内部辅助例程执行数据处理；调用 read、__errno_location、__android_log_print，使用字符串 "client"，并访问全局量 LAB_00010a74，根据条件分支处理。
// 名称：FUN_00010a30
// 地址：0x10a30
// 组件：libtransport.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00010a30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ssize_t sVar1;
  int *piVar2;
  code *pcVar3;
  char *pcVar4;
  size_t __nbytes;
  size_t sVar5;
  void *__buf;
  int iVar6;
  int *piVar7;

  piVar7 = param_1 + 4;
  if (*param_1 != 0) {
    piVar7 = param_1 + 3;
  }
  iVar6 = *piVar7;
  __buf = (void *)param_1[0x406];
  if (__buf != (void *)0x0) {
    sVar5 = param_1[0x407];
    __nbytes = sVar5;
    piVar7 = param_1;
    do {
      while( true ) {
        if (__nbytes == 0) goto LAB_00010a74;
        sVar1 = read(iVar6,__buf,__nbytes);
        if (sVar1 < 0) break;
        if (sVar1 == 0) goto LAB_00010a74;
        __buf = (void *)((int)__buf + sVar1);
        __nbytes = __nbytes - sVar1;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
LAB_00010a74:
    iVar6 = sVar5 - __nbytes;
    if (iVar6 == 0) {
      if (*param_1 == 0) {
        pcVar4 = "client";
      }
      else {
        pcVar4 = "server";
      }
      __android_log_print(6,"[TC_MODULE]","[%s:%d][%s] %s tc_data_readn return:%zu\n",
                          "tc_data_recv_proc",0x107,param_1 + 5,pcVar4,0);
      return 0xffffffff;
    }
    pcVar3 = (code *)param_1[0x408];
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(param_1[0x40a],param_1[0x406],iVar6,pcVar3,piVar7,param_2,param_3,param_4);
    }
  }
  return 0;
}
