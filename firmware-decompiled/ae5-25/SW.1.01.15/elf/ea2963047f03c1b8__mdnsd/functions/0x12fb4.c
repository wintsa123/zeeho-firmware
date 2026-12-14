// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf，使用字符串 "%x"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012fb4
// 地址：0x12fb4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00012fb4(int param_1,char *param_2)

{
  uint param3;
  int iVar1;
  int iVar2;

  iVar1 = 0;
  do {
    iVar2 = param_1;
    if (0xf < param_1) {
      iVar2 = 0x10;
    }
    param3 = 0xffff << (0x10U - iVar2 & 0xff) & 0xffff;
    if (iVar1 == 0) {
      sprintf(param_2,"%x",param3);
    }
    else {
      sprintf(param_2,"%s:%x",param_2,param3);
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 - iVar2;
  } while (iVar1 != 8);
  return;
}
