// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00016a0c、FUN_00015138、strchr、snprintf、FUN_00016adc，使用字符串 "INTERFACES"，并访问全局量 PTR_LOOP_00032188，根据条件分支处理。
// 名称：FUN_0001302a
// 地址：0x1302a
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_0001302a(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char *__s;
  int local_10e4;
  char acStack_10e0 [200];
  char acStack_1018 [4100];

  local_10e4 = 0x1000;
  FUN_00016a0c(&PTR_LOOP_00032188);
  if (param_1 != 0) {
    __s = acStack_1018;
    iVar1 = FUN_00015138(param_1,"INTERFACES",10,__s,&local_10e4,0);
    if (-1 < iVar1) {
      __s[local_10e4] = '\0';
      while (pcVar2 = strchr(__s,10), pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
        uVar3 = snprintf(acStack_10e0,200,"ifname=%s",__s);
        if (uVar3 < 200) {
          FUN_00016adc(&PTR_LOOP_00032188,acStack_10e0);
        }
        __s = pcVar2 + 1;
      }
    }
  }
  return;
}
