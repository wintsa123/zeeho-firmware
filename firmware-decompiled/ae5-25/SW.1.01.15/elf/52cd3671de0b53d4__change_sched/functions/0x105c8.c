// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getopt_long、atoi、strcasecmp、fprintf、sched_get_priority_min，使用字符串 "NORMAL"，并访问全局量 DAT_00021058，按多分支选择处理路径。
// 名称：FUN_000105c8
// 地址：0x105c8
// 组件：change_sched
// 反编译器：Ghidra 12.2

undefined4 FUN_000105c8(undefined4 param_1,undefined4 param_2)

{
  FILE *param0;
  uint param2;
  uint __algorithm;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  sched_param sVar4;
  int __pid;
  sched_param local_2c [2];

  sVar4.__sched_priority = -1;
  __pid = -1;
  __algorithm = 0xffffffff;
  while( true ) {
    local_2c[0].__sched_priority = 0;
    param2 = getopt_long(param_1,param_2,"",&DAT_00021058,local_2c);
    pcVar3 = optarg;
    if (param2 == 0xffffffff) break;
    switch(param2) {
    case 1:
      __pid = atoi(optarg);
      break;
    case 2:
      __algorithm = strcasecmp(optarg,"NORMAL");
      if ((__algorithm != 0) && (__algorithm = strcasecmp(pcVar3,"OTHER"), __algorithm != 0)) {
        iVar1 = strcasecmp(pcVar3,"BATCH");
        if (iVar1 == 0) {
          __algorithm = 3;
        }
        else {
          iVar1 = strcasecmp(pcVar3,"IDEL");
          if (iVar1 == 0) {
            __algorithm = 5;
          }
          else {
            iVar1 = strcasecmp(pcVar3,"FIFO");
            if (iVar1 == 0) {
              __algorithm = 1;
            }
            else {
              iVar1 = strcasecmp(pcVar3,"RR");
              __algorithm = param2;
              if (iVar1 != 0) {
                __algorithm = 0xffffffff;
              }
            }
          }
        }
      }
      break;
    case 3:
      sVar4.__sched_priority = atoi(optarg);
      break;
    case 4:
      goto switchD_00010616_caseD_4;
    default:
      fprintf(stderr,"Invalid opt: %d\n",param2);
      return 0;
    }
  }
  if (((__pid < 1) ||
      (((3 < __algorithm && (__algorithm != 5)) ||
       (iVar1 = sched_get_priority_min(__algorithm), sVar4.__sched_priority < iVar1)))) ||
     (iVar1 = sched_get_priority_max(__algorithm), iVar1 < sVar4.__sched_priority)) {
    fprintf(stderr,"Invalid param: pid=%d, policy=%d, priority=%d\n",__pid,__algorithm,
            sVar4.__sched_priority);
switchD_00010616_caseD_4:
    fputs("Usage: change_sched --pid [pid] --policy [policy] --priority [priority]\n\n",stderr);
  }
  else {
    sched_getparam(__pid,local_2c);
    local_2c[0].__sched_priority = sVar4.__sched_priority;
    sched_setscheduler(__pid,__algorithm,local_2c);
    piVar2 = __errno_location();
    sVar4.__sched_priority = local_2c[0].__sched_priority;
    param0 = stderr;
    pcVar3 = strerror(*piVar2);
    fprintf(param0,"Set process(%d): policy(%d), priority(%d) %s\n",__pid,__algorithm,
            sVar4.__sched_priority,pcVar3);
  }
  return 0;
}
