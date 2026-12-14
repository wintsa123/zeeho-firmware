// 功能：实现 ecLog：输出日志或调试信息；调用 pthread_mutex_lock、std::__throw_system_error、memset、snprintf、strlen，使用字符串 "[%s][MCAST][%s]"，并访问全局量 DAT_00362014，根据条件分支处理。
// 名称：ecLog
// 地址：0x184ef0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecLog(uint param_1,int param_2,char *param_3,char *param_4,undefined1 param_5)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  long param3;
  tm *__tp;
  char **param0;
  bool bVar6;
  undefined1 uStack00000000;
  timeval tStack_8100;
  undefined1 *puStack_80f8;
  int local_80f4;
  undefined1 local_80f0 [16];
  char *pcStack_80e0;
  undefined4 local_80dc;
  char local_80d8 [16];
  char acStack_80c8 [32];
  char acStack_80a8 [64];
  char acStack_8068 [64];
  char acStack_8028 [4096];
  char *apcStack_7028 [1024];
  char *apcStack_6028 [1024];
  char *apcStack_5028 [1024];
  char *apcStack_4028 [1024];
  char *apcStack_3028 [1024];
  char *local_2028;
  undefined4 uStack_2024;
  char local_2020 [4088];
  char *local_1028 [2];
  char acStack_1020 [4088];

  bVar6 = param_2 == 1;
  if (param_2 < 2) {
    bVar6 = (DAT_00362014 & param_1) == 0;
  }
  if (bVar6) {
    return;
  }
  if (param_2 < DAT_00362018) {
    return;
  }
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0036f014);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  puStack_80f8 = local_80f0;
  local_80f4 = 0;
  local_80f0[0] = 0;
  if (param_1 == 0x40) {
LAB_00185422:
    param0 = apcStack_3028;
    memset(param0,0,0x1000);
    snprintf((char *)param0,0x1000,"[%s][MCAST][%s]","ECSDK",param_3);
    sVar5 = strlen((char *)param0);
    if (0x7fffffffU - local_80f4 < sVar5) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
  }
  else if ((int)param_1 < 0x41) {
    if (param_1 == 4) {
      param0 = apcStack_6028;
      memset(param0,0,0x1000);
      snprintf((char *)param0,0x1000,"[%s][MUX][%s]","ECSDK",param_3);
      sVar5 = strlen((char *)param0);
      if (0x7fffffffU - local_80f4 < sVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
    }
    else if ((int)param_1 < 5) {
      if (param_1 != 2) goto LAB_0018546e;
      param0 = apcStack_7028;
      memset(param0,0,0x1000);
      snprintf((char *)param0,0x1000,"[%s][ADB][%s]","ECSDK",param_3);
      sVar5 = strlen((char *)param0);
      if (0x7fffffffU - local_80f4 < sVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
    }
    else if (param_1 == 0x10) {
      param0 = apcStack_5028;
      memset(param0,0,0x1000);
      snprintf((char *)param0,0x1000,"[%s][APP][%s]","ECSDK",param_3);
      sVar5 = strlen((char *)param0);
      if (0x7fffffffU - local_80f4 < sVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
    }
    else {
      if (param_1 != 0x20) goto LAB_0018546e;
      param0 = apcStack_4028;
      memset(param0,0,0x1000);
      snprintf((char *)param0,0x1000,"[%s][MDNS][%s]","ECSDK",param_3);
      sVar5 = strlen((char *)param0);
      if (0x7fffffffU - local_80f4 < sVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
    }
  }
  else {
    if (param_1 == 0x100) goto LAB_00185422;
    if ((int)param_1 < 0x101) {
      if (param_1 == 0x80) goto LAB_00185422;
    }
    else {
      if (param_1 == 0x200) {
        param0 = &local_2028;
        memset(param0,0,0x1000);
        snprintf((char *)param0,0x1000,"[%s][DLNA][%s]","ECSDK",param_3);
        sVar5 = strlen((char *)param0);
        if (0x7fffffffU - local_80f4 < sVar5) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        goto LAB_00184fc8;
      }
      if (param_1 == 0x100000) goto LAB_00184fee;
    }
LAB_0018546e:
    param0 = local_1028;
    memset(param0,0,0x1000);
    snprintf((char *)param0,0x1000,"[%s][SDK][%s]","ECSDK",param_3);
    sVar5 = strlen((char *)param0);
    if (0x7fffffffU - local_80f4 < sVar5) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
  }
LAB_00184fc8:
  std::__cxx11::string::_M_append((string *)&puStack_80f8,(char *)param0,sVar5);
LAB_00184fee:
  gettimeofday(&tStack_8100,(__timezone_ptr_t)0x0);
  memset(acStack_80a8,0,0x40);
  param3 = syscall(0xe0);
  snprintf(acStack_80a8,0x40,"[%ld]",param3);
  sVar5 = strlen(acStack_80a8);
  if (0x7fffffffU - local_80f4 < sVar5) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&puStack_80f8,acStack_80a8,sVar5);
  memset(acStack_8068,0,0x40);
  __tp = localtime(&tStack_8100.tv_sec);
  strftime(acStack_8068,0x40,"[%H:%M:%S",__tp);
  sVar5 = strlen(acStack_8068);
  if (0x7fffffffU - local_80f4 < sVar5) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&puStack_80f8,acStack_8068,sVar5);
  memset(acStack_80c8,0,0x20);
  snprintf(acStack_80c8,0x20,".%03d]",tStack_8100.tv_usec / 1000);
  sVar5 = strlen(acStack_80c8);
  if (0x7fffffffU - local_80f4 < sVar5) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&puStack_80f8,acStack_80c8,sVar5);
  memset(acStack_8028,0,0x1000);
  vsnprintf(acStack_8028,0x1000,param_4,&param_5);
  if (param_1 == 0x100000) {
    local_2028 = local_2020;
    uStack_2024 = 0;
    local_2020[0] = '\0';
    local_1028[0] = acStack_1020;
    sVar5 = strlen(acStack_8028);
    FUN_00183c2c(local_1028,acStack_8028,acStack_8028 + sVar5);
    FUN_00183fac((string *)&puStack_80f8,local_1028,&local_2028,0);
    if (local_1028[0] != acStack_1020) {
      operator_delete(local_1028[0]);
    }
    pcVar3 = local_2028;
    uVar2 = DAT_0036f058;
    sVar5 = strlen(local_2028);
    if (uVar2 + sVar5 < 0x5001) {
      if (0x7fffffff - uVar2 < sVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&DAT_0036f054,pcVar3,sVar5);
    }
    else {
      if (99 < (uint)((DAT_0036f03c - (int)DAT_0036f034 >> 3) * -0x55555555 +
                     ((int)DAT_0036f044 - DAT_0036f048 >> 3) * -0x55555555 +
                     ((DAT_0036f050 - DAT_0036f040 >> 2) + -1) * 0x15)) {
        if (DAT_0036f034 == (undefined4 *)(DAT_0036f03c + -0x18)) {
          std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_pop_front_aux
                    ((deque<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                     &DAT_0036f02c);
        }
        else {
          if ((undefined4 *)*DAT_0036f034 != DAT_0036f034 + 2) {
            operator_delete((undefined4 *)*DAT_0036f034);
          }
          DAT_0036f034 = DAT_0036f034 + 6;
        }
      }
      piVar1 = DAT_0036f044;
      if (DAT_0036f044 == (int *)(DAT_0036f04c + -0x18)) {
        std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        _M_push_back_aux<std::__cxx11::string_const&>((string *)&DAT_0036f02c);
      }
      else {
        if (DAT_0036f044 != (int *)0x0) {
          *DAT_0036f044 = (int)(DAT_0036f044 + 2);
          FUN_00183c2c(piVar1,DAT_0036f054,DAT_0036f058 + DAT_0036f054);
        }
        DAT_0036f044 = DAT_0036f044 + 6;
      }
      sVar5 = strlen(pcVar3);
      std::__cxx11::string::_M_replace((string *)&DAT_0036f054,0,DAT_0036f058,pcVar3,sVar5);
    }
    if (local_2028 != local_2020) {
      operator_delete(local_2028);
    }
  }
  else {
    pcStack_80e0 = local_80d8;
    local_80dc = 0;
    local_80d8[0] = '\0';
    local_1028[0] = acStack_1020;
    sVar5 = strlen(acStack_8028);
    FUN_00183c2c(local_1028,acStack_8028,acStack_8028 + sVar5);
    FUN_00183fac((string *)&puStack_80f8,local_1028,&pcStack_80e0,DAT_0036efe8);
    if (local_1028[0] != acStack_1020) {
      operator_delete(local_1028[0]);
    }
    pcVar3 = pcStack_80e0;
    if (DAT_0036efc8 == 1) {
      FUN_00184124(pcStack_80e0);
    }
    else if (1 < DAT_0036efc8 - 2U) {
      if (DAT_0036efec != (FILE *)0x0) {
        fclose(DAT_0036efec);
        DAT_0036efec = (FILE *)0x0;
      }
      if (DAT_0036efcc == (code *)0x0) {
        sVar5 = strlen(pcVar3);
        fwrite(pcVar3,sVar5,1,DAT_0036f010);
        fflush(DAT_0036f010);
      }
      else {
        (*DAT_0036efcc)(param_2,pcVar3);
      }
    }
    if (pcStack_80e0 != local_80d8) {
      operator_delete(pcStack_80e0);
    }
  }
  if (puStack_80f8 != local_80f0) {
    operator_delete(puStack_80f8);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0036f014);
  return;
}
