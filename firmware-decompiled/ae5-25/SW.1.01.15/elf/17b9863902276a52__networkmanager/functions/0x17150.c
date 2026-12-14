// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getopt_long、atoi、signal、__android_log_print、memset，使用字符串 "hb:d:"，并访问全局量 DAT_0003f468，根据条件分支处理。
// 名称：FUN_00017150
// 地址：0x17150
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00017150(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  _union_1051 _Var3;
  sp *psVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *local_c0;
  int *local_bc;
  int *local_b8;
  _union_1051 local_b4;
  ulong uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_30;

  local_b4.sa_handler = DAT_0003f468;
  uStack_b0 = DAT_0003f46c;
  uStack_ac = DAT_0003f470;
  uStack_a8 = DAT_0003f474;
  local_a4 = DAT_0003f478;
  uStack_a0 = DAT_0003f47c;
  uStack_9c = DAT_0003f480;
  uStack_98 = DAT_0003f484;
  local_94 = DAT_0003f488;
  uStack_90 = DAT_0003f48c;
  uStack_8c = DAT_0003f490;
  uStack_88 = DAT_0003f494;
  local_84 = DAT_0003f498;
  uStack_80 = DAT_0003f49c;
  uStack_7c = DAT_0003f4a0;
  uStack_78 = DAT_0003f4a4;
LAB_0001718e:
  iVar1 = getopt_long(param_1,param_2,"hb:d:",&local_b4,0);
  if (iVar1 != -1) {
    if (iVar1 != 100) goto code_r0x000171a6;
    iVar1 = atoi(optarg);
    pcVar5 = "Debug level = %d";
    goto LAB_000171c8;
  }
  signal(0xd,(__sighandler_t)0x1);
  if (DAT_0003f4a8 == 0) {
    __android_log_print(4,"network_server","DO NOT reg sigaction");
  }
  else {
    memset(&uStack_b0,0,0x88);
    local_b4.sa_handler = (__sighandler_t)&LAB_00017704_1;
    local_30 = 4;
    iVar1 = sigaction(0xb,(sigaction *)&local_b4,(sigaction *)0x0);
    if (iVar1 < 0) {
      perror("SIGSEGV");
    }
    iVar1 = sigaction(2,(sigaction *)&local_b4,(sigaction *)0x0);
    if (iVar1 < 0) {
      perror("SIGINT");
    }
    iVar1 = sigaction(3,(sigaction *)&local_b4,(sigaction *)0x0);
    if (iVar1 < 0) {
      perror("SIGQUIT");
    }
    iVar1 = sigaction(6,(sigaction *)&local_b4,(sigaction *)0x0);
    if (iVar1 < 0) {
      perror("SIGABRT");
    }
    iVar1 = sigaction(7,(sigaction *)&local_b4,(sigaction *)0x0);
    if (iVar1 < 0) {
      perror("SIGBUS");
    }
    iVar1 = sigaction(4,(sigaction *)&local_b4,(sigaction *)0x0);
    if (iVar1 < 0) {
      perror("SIGILL");
    }
    iVar1 = sigaction(8,(sigaction *)&local_b4,(sigaction *)0x0);
    if (iVar1 < 0) {
      perror("SIGFPE");
    }
  }
  __android_log_print(4,"network_server","%s","version<network  1.1.3> starting ...");
  __android_log_print(4,"network_server","%s","version<wifi  1.12.4> starting ...");
  piVar2 = operator_new(0x44);
  FUN_00018c50();
  local_c0 = piVar2;
  android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  piVar2 = operator_new(0x10);
  FUN_00017960();
  local_bc = piVar2;
  android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  piVar2 = operator_new(0x44);
  FUN_0001e660();
  local_b8 = piVar2;
  android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  _Var3.sa_handler = operator_new(0x10);
  FUN_00017a30();
  local_b4.sa_handler = _Var3.sa_handler;
  android::RefBase::incStrong(_Var3.sa_handler + *(int *)(*(int *)_Var3.sa_handler + -0xc));
  psVar4 = (sp *)accessory::ServiceAnnouncer::self();
  iVar1 = accessory::ServiceAnnouncer::publish(psVar4,(sp *)&local_bc);
  if (iVar1 == 0) {
    psVar4 = (sp *)accessory::ServiceAnnouncer::self();
    iVar1 = accessory::ServiceAnnouncer::publish(psVar4,(sp *)&local_b4);
    if (iVar1 == 0) {
      __android_log_print(4,"network_server","%s","version<network  1.1.3> started.");
      __android_log_print(4,"network_server","%s","version<wifi  1.12.4> started.");
      accessory::ServiceAnnouncer::self();
      accessory::ServiceAnnouncer::startServices();
      uVar6 = 0;
      goto LAB_0001740e;
    }
    pcVar5 = "Wifi service publish fail";
  }
  else {
    pcVar5 = "Network service publish fail";
  }
  __android_log_print(6,"network_server",pcVar5);
  uVar6 = 0xffffffff;
LAB_0001740e:
  android::sp<accessory::ServiceInfo>::~sp((sp<accessory::ServiceInfo> *)&local_b4);
  android::sp<accessory::ServiceBase>::~sp((sp<accessory::ServiceBase> *)&local_b8);
  android::sp<accessory::ServiceInfo>::~sp((sp<accessory::ServiceInfo> *)&local_bc);
  android::sp<accessory::ServiceBase>::~sp((sp<accessory::ServiceBase> *)&local_c0);
  return uVar6;
code_r0x000171a6:
  if (iVar1 == 0x68) {
    __android_log_print(4,"network_server","Usage: %s [-h] [-b <0,1,2,3>]",*param_2);
    __android_log_print(4,"network_server","   -h, --help           usage help");
    __android_log_print(4,"network_server","   -b, --backtrace      set backtrace level");
    __android_log_print(4,"network_server","                          0, do not show backtrace log")
    ;
    __android_log_print(4,"network_server","                          1, show GLIBC backtrace log");
    __android_log_print(4,"network_server",
                        "                          2, show 1 and CallbackStack log");
    __android_log_print(4,"network_server","   -d, --debug          set debug level");
    __android_log_print(4,"network_server","                          0, do not show any message");
    __android_log_print(4,"network_server","                          1, show only errors");
    __android_log_print(4,"network_server","                          2, show warnings and errors");
    __android_log_print(4,"network_server",
                        "                          3, show info, warnings and errors");
    __android_log_print(4,"network_server",
                        "                          4, show debug, info, warning and errors.");
    return 0;
  }
  if (iVar1 == 0x62) {
    iVar1 = atoi(optarg);
    pcVar5 = "Backtrace level = %d";
    DAT_0003f4a8 = iVar1;
LAB_000171c8:
    __android_log_print(4,"network_server",pcVar5,iVar1);
  }
  goto LAB_0001718e;
}
