// 功能：实现 logwtmp：处理相关业务逻辑；调用 memset、getpid、strncpy、__gettimeofday、updwtmp，使用字符串 "/var/log/wtmp"，根据条件分支处理，读写参数对象字段。
// 名称：logwtmp
// 地址：0x10d14
// 组件：libutil-2.30.so
// 反编译器：Ghidra 12.2

void logwtmp(char *param_1,char *param_2,char *param_3)

{
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined2 local_198 [2];
  __pid_t local_194;
  char acStack_190 [36];
  char acStack_16c [32];
  char acStack_14c [264];
  undefined4 local_44;
  undefined4 uStack_40;

  memset(local_198,0,0x180);
  local_194 = getpid();
  if (*param_2 == '\0') {
    local_198[0] = 8;
  }
  else {
    local_198[0] = 7;
  }
  strncpy(acStack_190,param_1,0x20);
  strncpy(acStack_16c,param_2,0x20);
  strncpy(acStack_14c,param_3,0x100);
  __gettimeofday(&local_1a0,0);
  local_44 = local_1a0;
  uStack_40 = uStack_19c;
  updwtmp("/var/log/wtmp",local_198);
  return;
}
