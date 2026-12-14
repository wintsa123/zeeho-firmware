// 功能：实现 tc_create：中止执行流程或报告断言失败；调用 __android_log_print、malloc、memset、strcpy、pthread_create，使用字符串 "tc_param"，并访问全局量 LAB_0001111c，根据条件分支处理。
// 名称：tc_create
// 地址：0x11104
// 组件：libtransport.so.1.0.2
// 反编译器：Ghidra 12.2

uint * tc_create(uint *param_1)

{
  char *pcVar1;
  uint *__s;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  __start_routine *__start_routine;
  uint uVar7;
  uint *__dest;
  uint *puVar8;
  uint uVar9;

  if (param_1 == (uint *)0x0) {
    uVar6 = 0x224;
    pcVar1 = "tc_param";
  }
  else if (*param_1 < 2) {
    if (*param_1 == 0) {
      pcVar1 = "client";
    }
    else {
      pcVar1 = "server";
    }
    __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] %s recv_size:%zu\n","tc_create",0x227,
                        param_1 + 1,pcVar1,param_1[0x403]);
    __s = malloc(0x1034);
    if (__s != (uint *)0x0) {
      memset(__s,0,0x1034);
      uVar9 = *param_1;
      __s[1] = 0;
      __s[2] = 0xffffffff;
      __s[3] = 0xffffffff;
      __s[4] = 0xffffffff;
      uVar7 = param_1[0x403];
      uVar6 = param_1[0x404];
      *__s = uVar9;
      __s[0x407] = uVar7;
      __s[0x408] = uVar6;
      __s[0x409] = param_1[0x405];
      __s[0x40b] = 0;
      __dest = __s + 5;
      __s[0x40a] = param_1[0x402];
      strcpy((char *)__dest,(char *)(param_1 + 1));
      if (__s[0x407] != 0) {
        pvVar2 = malloc(__s[0x407]);
        __s[0x406] = (uint)pvVar2;
        if (pvVar2 == (void *)0x0) {
          uVar6 = 0x23e;
          pcVar1 = "tc_handle->recv_buf";
          goto LAB_0001111c;
        }
      }
      if (uVar9 == 0) {
        __start_routine = (__start_routine *)&LAB_00010dec_1;
      }
      else {
        __start_routine = FUN_00010ae4 + 1;
      }
      __s[0x40b] = 1;
      iVar3 = pthread_create(__s + 0x40c,(pthread_attr_t *)0x0,__start_routine,__s);
      puVar8 = __s;
      if (iVar3 != 0) {
        if (*__s == 0) {
          pcVar1 = "client";
        }
        else {
          pcVar1 = "server";
        }
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        __android_log_print(6,"[TC_MODULE]","[%s:%d][%s] %s pthread_create failed:%s\n",
                            "tc_daemon_thread_start",0x217,__dest,pcVar1,pcVar5);
        __s[0x40b] = 0;
        if (*__s == 0) {
          pcVar1 = "client";
        }
        else {
          pcVar1 = "server";
        }
        __android_log_print(6,"[TC_MODULE]","[%s:%d][%s] %s tc_daemon_thread_start failed\n",
                            "tc_create",0x243,__dest,pcVar1,pcVar5);
        if ((void *)__s[0x406] != (void *)0x0) {
          free((void *)__s[0x406]);
        }
        puVar8 = (uint *)0x0;
        free(__s);
      }
      return puVar8;
    }
    uVar6 = 0x22d;
    pcVar1 = "NULL != tc_handle";
  }
  else {
    uVar6 = 0x225;
    pcVar1 = "tc_param->role <= TC_SERVER";
  }
LAB_0001111c:
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar1,"src/transport.c",uVar6,"tc_create");
}
