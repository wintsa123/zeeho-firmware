// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、snprintf，使用字符串 "%u"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b13c
// 地址：0x1b13c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * FUN_0001b13c(int param_1,int param_2,char *param_3,size_t param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  char *param0;
  char *pcVar5;

  if (param_1 != 0x1c) {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    return (char *)0x0;
  }
  puVar4 = (uint *)(param_2 + -4);
  piVar2 = __errno_location();
  *piVar2 = 0;
  param0 = param_3;
  while( true ) {
    puVar4 = puVar4 + 1;
    uVar3 = *puVar4;
    uVar1 = (uVar3 >> 0x10 & 0xff) << 8;
    uVar3 = snprintf(param0,param_4,"%u",
                     (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | uVar1) >> 0xc);
    pcVar5 = param0 + uVar3;
    if (param_4 <= uVar3) {
      *piVar2 = 7;
      return (char *)0x0;
    }
    if ((uVar1 & 0x100) != 0) break;
    param_4 = param_4 - uVar3;
    param0 = pcVar5;
    if (param_4 != 0) {
      param0 = pcVar5 + 1;
      *pcVar5 = '/';
      param_4 = param_4 - 1;
    }
  }
  return param_3;
}
