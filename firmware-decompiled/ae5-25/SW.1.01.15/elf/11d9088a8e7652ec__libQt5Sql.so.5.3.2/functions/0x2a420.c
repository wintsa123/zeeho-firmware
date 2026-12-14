// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f3dc、FUN_0002a3d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a420
// 地址：0x2a420
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002a420(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;

  *param_1 = *param_2;
  FUN_0001f3dc();
  param_1[1] = param_2[1];
  FUN_0001f3dc();
  param_1[2] = param_2[2];
  FUN_0001f3dc();
  iVar1 = param_2[4];
  param_1[3] = param_2[3];
  param_1[4] = iVar1;
  FUN_0001f3dc(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(param_1[4] + 0x20) << 0x1f)) {
    FUN_0002a3d0(param_1 + 4);
  }
  param_1[5] = param_2[5];
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
  return param_1;
}
