// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strchr、strlen、strcmp、FUN_00017bd8、strncmp，使用字符串 "qemu"，并访问全局量 DAT_0002d64c，根据条件分支处理。
// 名称：FUN_000128b8
// 地址：0x128b8
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000128b8(char *param_1,int param_2)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char *__format;
  char acStack_58 [68];

  pcVar1 = strchr(param_1,0x3d);
  if (pcVar1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    *pcVar1 = '\0';
    if (sVar2 != 0) {
      if (param_2 == 0) {
        iVar3 = strcmp(param_1,"qemu");
        if (iVar3 == 0) {
          FUN_00017bd8(&DAT_0002d64c,pcVar1 + 1,0x20);
          return;
        }
        iVar3 = strncmp(param_1,"androidboot.",0xc);
        if (iVar3 != 0) {
          return;
        }
        if (sVar2 < 0xd) {
          return;
        }
        param_1 = param_1 + 0xc;
        __format = "ro.boot.%s";
      }
      else {
        __format = "ro.kernel.%s";
      }
      iVar3 = snprintf(acStack_58,0x40,__format,param_1);
      if (iVar3 < 0x40) {
        FUN_00013330(acStack_58,pcVar1 + 1);
      }
    }
  }
  return;
}
