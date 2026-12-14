// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7b666、FUN_ram_02e6869e，使用字符串 "[CDDA_RIP]Excute change ripping speed here "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7b6b2
// 地址：0x2d7b6b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b6b2(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e1f4) == 0) {
    return 0xfffffffd;
  }
  iVar1 = FUN_ram_02d7b666();
  if (iVar1 != 6) {
    return 0x10;
  }
  if (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0xb0) != param_1) {
    *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0xb0) = param_1;
    FUN_ram_02e6869e("[CDDA_RIP]Excute change ripping speed here\n");
  }
  return 0;
}
