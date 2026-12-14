// 功能：用户/AT 控制台打印函数：按 printf 格式格式化文本，既发送到 HAL 控制台又记录到调试日志。
// 名称：UPRINT
// 地址：0x40570
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void UPRINT(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *__arg;
  char acStack_824 [2056];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  __arg = &uStack_c;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = vsnprintf(acStack_824,0x800,param_1,__arg);
  HAL_Console_SendBytes(acStack_824,uVar1 & 0xffff);
  acStack_824[uVar1 & 0xffff] = '\0';
  bw_debug("[AT]\t","%s",acStack_824,0,__arg);
  return;
}
