// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1a41a、FUN_ram_02d1a55c，使用字符串 "[ipc]:error %d is invalid > %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d24f2e
// 地址：0x2d24f2e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d24f2e(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (0xfff < param_1) {
    FUN_ram_02e6869e("[ipc]:error %d is invalid > %d\n",param_1,0xfff);
    return 0xfffffffc;
  }
  if (*(int *)(unaff_gp + -0x6b60 + param_1 * 4) != 0) {
    FUN_ram_02e6869e("[ipc]:error cmd:%d registed %p\n",param_1);
    return 0xfffffff9;
  }
  iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(*(int *)(unaff_gp + -0x2b1c) + 0x1e58));
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_gp + -0x6b60 + param_1 * 4) = param_2;
    iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(*(int *)(unaff_gp + -0x2b1c) + 0x1e58));
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = 0x526;
  }
  else {
    uVar2 = 0x524;
  }
  FUN_ram_02e6869e("[ipc]:error %s %d err\n","IPC_RegFunc",uVar2);
  return 0xffffffff;
}
