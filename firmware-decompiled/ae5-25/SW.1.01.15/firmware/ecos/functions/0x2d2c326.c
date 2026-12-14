// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1aff2、FUN_ram_02e6869e，使用字符串 "[V656INIW] Capture Mode === %d %d %x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2c326
// 地址：0x2d2c326
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c326(int param_1)

{
  int iVar1;
  int unaff_gp;

  *(int *)(unaff_gp + 0x79f0) = param_1;
  if (param_1 == 0) {
    _DAT_ram_9c005204 = _DAT_ram_9c005204 | 1;
  }
  else {
    _DAT_ram_9c005204 = _DAT_ram_9c005204 & 0xfffffffe;
  }
  FUN_ram_02d1aff2(0x32);
  iVar1 = *(int *)(unaff_gp + -0x297c + *(int *)(unaff_gp + -0x1e230) * 4);
  FUN_ram_02e6869e("[V656INIW] Capture Mode === %d %d %x\n",*(undefined4 *)(unaff_gp + 0x79f0),iVar1
                   ,*(undefined4 *)(unaff_gp + -0x2948 + iVar1 * 4));
  return;
}
