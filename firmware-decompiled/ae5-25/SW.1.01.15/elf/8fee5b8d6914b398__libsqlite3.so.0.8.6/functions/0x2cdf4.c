// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b980，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002cdf4
// 地址：0x2cdf4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cdf4(int param_1)

{
  int iVar1;

  iVar1 = FUN_0002b980(param_1,*(int *)(param_1 + 0xc) + 2,1);
  if (iVar1 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc) + 1) = 0;
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) | 0x200;
    return 0;
  }
  return 7;
}
