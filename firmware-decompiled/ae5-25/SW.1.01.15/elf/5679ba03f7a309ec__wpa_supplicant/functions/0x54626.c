// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053d28，根据条件分支处理，返回处理结果。
// 名称：FUN_00054626
// 地址：0x54626
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00054626(void)

{
  int iVar1;

  iVar1 = FUN_00053d28();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x5dc);
    if (iVar1 < 1) {
      iVar1 = -1;
    }
  }
  return iVar1;
}
