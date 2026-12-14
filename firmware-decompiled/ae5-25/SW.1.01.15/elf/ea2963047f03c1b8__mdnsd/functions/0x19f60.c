// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_00019928，使用字符串 "DeadvertiseInterface: Returning due to AutoTa…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00019f60
// 地址：0x19f60
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00019f60(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x3944) == 0) {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"DeadvertiseInterface: Returning due to AutoTargetServices zero for %s",
                   param_2 + 0x15b2,param_4);
      return;
    }
  }
  else {
    if (*(char *)(param_2 + 0xaf8) != '\0') {
      FUN_00019928(param_1,param_2 + 0xaf4,0);
    }
    if (*(char *)(param_2 + 0xe7c) != '\0') {
      FUN_00019928(param_1,param_2 + 0xe78,0);
    }
    if (*(char *)(param_2 + 0x1200) != '\0') {
      FUN_00019928(param_1,param_2 + 0x11fc,0,param_4);
      return;
    }
  }
  return;
}
