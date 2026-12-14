// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8438、0x118、0x1dff8。
// 名称：FUN_ram_02da2f32
// 地址：0x2da2f32
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da2f32(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_gp;

  iVar5 = unaff_gp + 0x8438;
  iVar4 = iVar5 + param_1 * 0x118;
  if (*(char *)(iVar4 + 0xf4) != '\x10') {
    return;
  }
  iVar6 = 2;
  if ((*(uint *)(iVar4 + 0x68) >> 3 & 1) == 1) {
    iVar6 = 3;
  }
  *(char *)(iVar5 + param_1 * 0x118 + 0xf5) = (char)iVar6;
  iVar8 = *(int *)(unaff_gp + -0x1dff8);
  iVar7 = *(int *)(unaff_gp + -0x1e1d0);
  iVar4 = *(int *)(unaff_gp + -0x1dff4);
  puVar2 = (undefined1 *)(iVar5 + param_1 * 0x118 + 0xf6);
  for (iVar5 = 0; iVar5 < iVar6; iVar5 = iVar5 + 1) {
    if (iVar4 < iVar8) {
      puVar3 = (undefined1 *)(unaff_gp + 0x1c268 + iVar4 * 3);
      if (iVar7 < 1) {
        if (iVar7 == 0) {
          *puVar2 = *puVar3;
          uVar1 = puVar3[2];
          puVar2[3] = puVar3[1];
          puVar2[6] = uVar1;
        }
      }
      else {
        uVar1 = *puVar3;
        puVar2[3] = 0x94;
        *puVar2 = uVar1;
        puVar2[6] = 0x2c;
      }
      iVar4 = iVar4 + 1;
      if (0x7f < iVar4) {
        iVar4 = 0;
      }
    }
    puVar2 = puVar2 + 1;
  }
  *(int *)(unaff_gp + -0x1dff4) = iVar4;
  return;
}
