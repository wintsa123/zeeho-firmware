// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023dd8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009ce9c
// 地址：0x9ce9c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009ce9c(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_00023dd8(param_1,*(undefined4 *)(param_2 + 0x158),*(undefined4 *)(param_2 + 0x148));
  if (iVar1 == 0) {
    *(undefined1 *)(param_2 + 0x15c) = 1;
    return;
  }
  *(undefined1 *)(param_2 + 0x150) = 0;
  *(undefined4 *)(param_2 + 0x14c) = 0;
  return;
}
