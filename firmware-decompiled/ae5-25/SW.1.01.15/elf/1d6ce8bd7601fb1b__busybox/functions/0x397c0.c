// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d060、FUN_0009d99a，使用字符串 "%0*llo"，根据条件分支处理。
// 名称：FUN_000397c0
// 地址：0x397c0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000397c0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  char acStack_2c [28];

  pcVar1 = acStack_2c;
  iVar2 = FUN_0009d060(pcVar1,"%0*llo",param_2,param_4,param_3,param_4);
  if (pcVar1[iVar2 - param_2] == '0') {
    pcVar1 = acStack_2c + 1;
  }
  FUN_0009d99a(param_1,pcVar1 + (iVar2 - param_2),param_2);
  return;
}
