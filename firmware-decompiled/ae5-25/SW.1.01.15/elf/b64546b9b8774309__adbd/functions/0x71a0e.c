// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040c1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071a0e
// 地址：0x71a0e
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00071a0e(int param_1)

{
  int iVar1;

  iVar1 = FUN_00040c1c();
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(int *)(param_1 + 0x20) = iVar1;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return iVar1 != 0;
}
