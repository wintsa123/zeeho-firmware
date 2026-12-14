// 功能：实现 netname2host：处理相关业务逻辑；调用 strchr、strncpy，根据条件分支处理，返回处理结果。
// 名称：netname2host
// 地址：0x41e256ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int netname2host(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = strchr(param_1,0x2e);
  if (pcVar1 != (char *)0x0) {
    pcVar2 = strchr(pcVar1 + 1,0x40);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 = '\0', param_3 < 0x100)) {
      strncpy(param_2,pcVar1 + 1,param_3);
      param_2[param_3] = '\0';
      return 1;
    }
  }
  return 0;
}
