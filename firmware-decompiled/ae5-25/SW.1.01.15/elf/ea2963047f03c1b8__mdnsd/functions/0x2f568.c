// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_0002f00c，使用字符串 "uDNS_StartWABQueries: Browse query count %d"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002f568
// 地址：0x2f568
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002f568(int param_1,int param_2)

{
  if (param_2 << 0x1f < 0) {
    *(int *)(param_1 + 0x2988) = *(int *)(param_1 + 0x2988) + 1;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"uDNS_StartWABQueries: Browse query count %d");
    }
  }
  if (param_2 << 0x1e < 0) {
    *(int *)(param_1 + 0x298c) = *(int *)(param_1 + 0x298c) + 1;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"uDNS_StartWABQueries: Legacy Browse query count %d");
    }
  }
  if (param_2 << 0x1d < 0) {
    *(int *)(param_1 + 0x2990) = *(int *)(param_1 + 0x2990) + 1;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"uDNS_StartWABQueries: Reg query count %d");
    }
  }
  FUN_0002f00c(param_1);
  return;
}
