// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009976c、FUN_00097288，操作全局量 DAT_000d9a60，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001aeb0
// 地址：0x1aeb0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001aeb0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_0009976c(&local_14);
  while (-1 < iVar1) {
    if (local_14 != 0) {
      DAT_000d9a60 = 1;
    }
    iVar1 = FUN_00097288(&local_14);
  }
  return;
}
