// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ee，操作全局量 DAT_000c6db8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00032b30
// 地址：0x32b30
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00032b30(int *param_1,undefined4 param_2)

{
  int iVar1;

  if (*param_1 == 0) {
    iVar1 = FUN_000974ee(&DAT_000c6db8,param_2,param_1[2],param_1[3]);
    param_1[2] = iVar1;
    *param_1 = 1;
  }
  return;
}
