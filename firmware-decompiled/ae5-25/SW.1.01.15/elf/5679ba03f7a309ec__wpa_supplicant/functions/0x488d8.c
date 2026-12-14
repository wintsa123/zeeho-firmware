// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xac4、0x238、0x2b8，返回处理结果。
// 名称：FUN_000488d8
// 地址：0x488d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000488d8(int param_1)

{
  int iVar1;

  if ((((*(int *)(param_1 + 0xac4) == 0) && (iVar1 = *(int *)(param_1 + 0xf4), iVar1 != 0)) &&
      (*(int *)(iVar1 + 0x238) == 0)) && (*(int *)(iVar1 + 0x2b8) != 0)) {
    return *(int *)(iVar1 + 700) != 0;
  }
  return false;
}
