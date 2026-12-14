// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00059484
// 地址：0x59484
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00059484(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar1 = (**(code **)(DAT_000d9a80 + (iVar2 + 0x16) * 4))(param_1,param_2);
    if (iVar1 != 0) break;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 3);
  if (*(int *)(DAT_000d9a80 + 8) != 0) {
    iVar1 = -iVar1;
  }
  return iVar1;
}
