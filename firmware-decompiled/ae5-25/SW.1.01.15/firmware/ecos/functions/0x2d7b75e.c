// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7b666，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7b75e
// 地址：0x2d7b75e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b75e(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + -0x1e1f4);
  if (iVar2 == 0) {
    return 0xfffffffd;
  }
  iVar1 = FUN_ram_02d7b666();
  if (iVar1 == 6) {
    *param_1 = *(undefined4 *)(iVar2 + 0x1f0);
    *param_2 = *(undefined4 *)(iVar2 + 500);
    return 0;
  }
  return 0x10;
}
