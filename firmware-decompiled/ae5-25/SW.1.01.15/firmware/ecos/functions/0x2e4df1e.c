// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5cf44、FUN_ram_02e5cf3a、FUN_ram_02e5e4a0、FUN_ram_02e49bcc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e4df1e
// 地址：0x2e4df1e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e4df1e(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e5cf44(0xf,0,0,0);
  uVar1 = _DAT_ram_9c001884;
  iVar2 = FUN_ram_02e5cf3a(1);
  uVar4 = 0;
  if (iVar2 != 0) {
    uVar3 = FUN_ram_02e5e4a0(0x20);
    uVar4 = FUN_ram_02e49bcc(uVar3,uVar1);
  }
  *param_1 = uVar4;
  uVar4 = FUN_ram_02e5e340(0);
  if (((uVar4 >> 1 & 1) == 0) || (iVar2 = FUN_ram_02e5cf3a(2), iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    uVar3 = FUN_ram_02e5e4a0(0x40);
    iVar2 = FUN_ram_02e49bcc(uVar3,uVar1);
  }
  *param_1 = *param_1 | iVar2 << 1;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
