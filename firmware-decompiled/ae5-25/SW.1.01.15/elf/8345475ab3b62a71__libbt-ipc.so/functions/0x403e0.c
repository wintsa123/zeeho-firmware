// 功能：蓝牙协议栈调试日志输出函数：读取全局日志配置，加锁格式化带时间戳与前缀的消息，按配置位输出到栈日志、stdout 和日志文件。
// 名称：bw_debug
// 地址：0x403e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void bw_debug(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  long param3;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  undefined4 *__arg;
  char acStack_82c [2052];
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  pcVar1 = (char *)get_global_config(5);
  if (*pcVar1 == '\0') {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000fd904);
  if (DAT_000d7640 < 0) {
    pcVar1 = (char *)get_global_config(5);
    DAT_000d7640 = strtol(pcVar1,(char **)0x0,10);
  }
  param3 = bw_tick_get();
  uVar2 = snprintf(acStack_82c,0x800,"[%08ld]\t:",param3);
  pcVar1 = acStack_82c + uVar2;
  uVar3 = uVar2 & 0xffff;
  if (param_1 != (char *)0x0) {
    uVar3 = snprintf(pcVar1,0x800,"%s",param_1);
    pcVar1 = pcVar1 + (uVar3 & 0xffff);
    uVar2 = (uVar2 & 0xffff) + uVar3 & 0xffff;
    uVar3 = uVar2;
  }
  __arg = &uStack_8;
  uVar2 = vsnprintf(pcVar1,0x800 - uVar2,param_2,__arg);
  uVar2 = uVar2 & 0xffff;
  if (2 < uVar2) {
    if ((*pcVar1 == '\r') && (pcVar1[1] == '\n')) {
      uVar2 = uVar2 - 2 & 0xffff;
      memcpy(pcVar1,pcVar1 + 2,uVar2);
      if (uVar2 < 3) goto LAB_0004048a;
    }
    if ((pcVar1[uVar2 - 2] == '\r') && (pcVar1[uVar2 - 1] == '\n')) {
      uVar2 = uVar2 - 2 & 0xffff;
    }
  }
LAB_0004048a:
  uVar3 = uVar3 + uVar2 & 0xffff;
  acStack_82c[uVar3] = '\0';
  if (DAT_000d7640 << 0x1f < 0) {
    __bt_stack_log_print(6,"[Bt_Stack][blueware]%s\n",acStack_82c,DAT_000d7640,__arg);
  }
  if (DAT_000d7640 << 0x1e < 0) {
    fprintf(stdout,"[%s]%s\n","blueware",acStack_82c);
    acStack_82c[uVar3] = '\n';
    acStack_82c[uVar3 + 1 & 0xffff] = '\0';
    sVar4 = strlen(acStack_82c);
    log_file_write(acStack_82c,sVar4 & 0xffff);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000fd904);
  return;
}
