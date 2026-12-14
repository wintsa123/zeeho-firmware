// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db3afc
// 地址：0x2db3afc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db3afc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffe8;
  }
  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x88),0xffffffff);
  *param_2 = *(undefined4 *)(iVar1 + 0x10);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
  return 0;
}
