// 功能：功能未能确认；函数体调用了 FUN_0003cd9c、FUN_0002f00c。
// 名称：FUN_0002f5dc
// 地址：0x2f5dc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002f5dc(int param_1,int param_2)

{
  if (param_2 << 0x1f < 0) {
    *(int *)(param_1 + 0x2988) = *(int *)(param_1 + 0x2988) + -1;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"uDNS_StopWABQueries: Browse query count %d");
    }
  }
  if (param_2 << 0x1e < 0) {
    *(int *)(param_1 + 0x298c) = *(int *)(param_1 + 0x298c) + -1;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"uDNS_StopWABQueries: Legacy Browse query count %d");
    }
  }
  if (param_2 << 0x1d < 0) {
    *(int *)(param_1 + 0x2990) = *(int *)(param_1 + 0x2990) + -1;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"uDNS_StopWABQueries: Reg query count %d");
    }
  }
  FUN_0002f00c(param_1);
  return;
}
