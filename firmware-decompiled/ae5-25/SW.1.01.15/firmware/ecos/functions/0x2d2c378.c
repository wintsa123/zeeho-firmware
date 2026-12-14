// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x79d8、0x79d0、0x79d4。
// 名称：FUN_ram_02d2c378
// 地址：0x2d2c378
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2c378(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;

  uVar3 = *(uint *)(unaff_gp + 0x79d8);
  uVar1 = *(uint *)(unaff_gp + 0x79d0);
  *param_1 = uVar1;
  uVar2 = *(uint *)(unaff_gp + 0x79d4);
  if (uVar3 == 0) {
    uVar2 = uVar2 << 1;
  }
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = *(uint *)(unaff_gp + -0x2948 +
                        *(int *)(unaff_gp + -0x297c + *(int *)(unaff_gp + -0x1e230) * 4) * 4);
  param_1[6] = *(uint *)(unaff_gp + 0x79e8);
  if ((uVar1 & 0x7f) != 0) {
    uVar1 = (uVar1 & 0xffffff80) + 0x80;
  }
  param_1[7] = uVar1;
  param_1[4] = *(uint *)(unaff_gp + -0x1e260);
  param_1[5] = *(uint *)(unaff_gp + -0x1e250);
  return;
}
