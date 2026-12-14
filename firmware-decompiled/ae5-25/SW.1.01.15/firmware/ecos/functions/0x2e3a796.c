// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d277d6、FUN_ram_02e3a744，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3a796
// 地址：0x2e3a796
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3a796(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_gp;

  uVar4 = param_1[3];
  *(undefined4 **)(unaff_gp + 0x86c) = param_1;
  param_1[0x12] = 0x7f;
  param_1[3] = uVar4 | 1;
  param_1[0xe] = 0x11;
  param_1[0x20] = param_1[0x20] | 1;
  param_1[0x21] = 0x3ff;
  *param_1 = 1;
  uVar2 = param_1[1];
  if (((param_1[4] == 0) || ((uVar2 & 1) == 0)) || ((param_1[0x20] & 0x1000) == 0)) {
    *(undefined4 *)(unaff_gp + 0x2038c) = 0;
    param_1[1] = uVar2 & 0xfffffffe;
    param_1[0x20] = param_1[0x20] & 0xffffefff;
  }
  else {
    *(undefined4 *)(unaff_gp + 0x2038c) = 1;
    *(uint *)(unaff_gp + 0x20390) = uVar4 >> 0x10 & 1;
    uVar2 = param_1[2];
    *(uint *)(unaff_gp + 0x20394) = uVar2 >> 0xc & 1;
    *(uint *)(unaff_gp + 0x20398) = (uint)((uVar2 & 0x110) != 0);
    *(undefined4 *)(unaff_gp + 0x2039c) = param_1[6];
    *(undefined4 *)(unaff_gp + 0x203a0) = param_1[7];
    iVar3 = param_1[9];
    iVar1 = param_1[10];
    *(int *)(unaff_gp + 0x203a4) = iVar3;
    *(int *)(unaff_gp + 0x203a8) = (iVar1 - iVar3) * 2;
  }
  FUN_ram_02d277d6(unaff_gp + -0x20990);
  if (*(int *)(unaff_gp + 0x2038c) == 0) {
    FUN_ram_02e3a744();
  }
  return;
}
