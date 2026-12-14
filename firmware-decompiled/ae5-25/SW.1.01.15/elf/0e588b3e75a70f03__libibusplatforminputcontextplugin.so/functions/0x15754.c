// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014640、FUN_00015704，操作全局量 PTR_FUN_0001506e_1_00028c9c、PTR_FUN_000150c2_1_00028cb0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015754
// 地址：0x15754
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015754(undefined4 *param_1,int param_2)

{
  int iVar1;

  *param_1 = &PTR_FUN_0001506e_1_00028c9c;
  param_1[1] = *(undefined4 *)(param_2 + 4);
  FUN_00014640();
  iVar1 = *(int *)(param_2 + 8);
  param_1[2] = iVar1;
  FUN_00014640(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(param_1[2] + 0x20) << 0x1f)) {
    FUN_00015704(param_1 + 2);
  }
  *param_1 = &PTR_FUN_000150c2_1_00028cb0;
  param_1[3] = *(undefined4 *)(param_2 + 0xc);
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  param_1[6] = *(undefined4 *)(param_2 + 0x18);
  return param_1;
}
