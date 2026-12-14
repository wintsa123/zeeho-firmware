// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033476、FUN_00034170、FUN_0003cd9c，使用字符串 "%3d %s%8d %-7s%s %-6s%s"，并访问全局量 DAT_0004e106，根据条件分支处理。
// 名称：FUN_00036044
// 地址：0x36044
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036044(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined *param_5,
                 int *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar3 = " ";
  if (*(int *)(param_2 + 0x44) == 0) {
    pcVar4 = " ";
  }
  else {
    pcVar4 = "*";
  }
  if (param_5 == (undefined *)0x0) {
    param_5 = &DAT_0004e106;
  }
  if (*(byte *)(param_2 + 4) == 0xf0) {
    pcVar3 = "-";
  }
  else if ((*(byte *)(param_2 + 4) & 0x10) == 0) {
    pcVar3 = "+";
  }
  uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 6));
  uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
  FUN_0003cd9c(0,"%3d %s%8d %-7s%s %-6s%s",param_3,pcVar4,param_4,param_5,pcVar3,uVar1,uVar2);
  *param_6 = *param_6 + 1;
  return;
}
