// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_0007155c
// 地址：0x7155c
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0007155c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_00071518(param_1,param_2);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x14) = param_3;
  }
  return iVar1 != 0 && param_3 != 0;
}
