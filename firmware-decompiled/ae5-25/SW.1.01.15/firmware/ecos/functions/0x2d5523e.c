// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d50f68、FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d5523e
// 地址：0x2d5523e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5523e(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02d50f68();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 100) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(int *)(iVar1 + 100),0xffffffff);
  *param_2 = *(undefined2 *)(iVar1 + (param_1 + 8) * 2);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 100));
  return 0;
}
