// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ffa0、0x1ffa4、0x1ffa8。
// 名称：FUN_ram_02e1c208
// 地址：0x2e1c208
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1c208(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_gp;

  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(unaff_gp + 0x1ffa0);
    uVar2 = *(undefined4 *)(unaff_gp + 0x1ffa4);
    uVar3 = *(undefined4 *)(unaff_gp + 0x1ffa8);
    uVar4 = *(undefined4 *)(unaff_gp + 0x1ffac);
    uVar5 = *(undefined4 *)(unaff_gp + 0x1ffb0);
    uVar6 = *(undefined4 *)(unaff_gp + 0x1ffb4);
    uVar7 = *(undefined4 *)(unaff_gp + 0x1ffb8);
    uVar8 = *(undefined4 *)(unaff_gp + 0x1ffbc);
    uVar9 = *(undefined4 *)(unaff_gp + 0x1ffc0);
    *param_1 = *(undefined4 *)(unaff_gp + 0x1ff9c);
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = uVar4;
    param_1[5] = uVar5;
    param_1[6] = uVar6;
    param_1[7] = uVar7;
    param_1[8] = uVar8;
    param_1[9] = uVar9;
    uVar1 = *(undefined4 *)(unaff_gp + 0x1ffc8);
    uVar2 = *(undefined4 *)(unaff_gp + 0x1ffcc);
    uVar3 = *(undefined4 *)(unaff_gp + 0x1ffd0);
    uVar4 = *(undefined4 *)(unaff_gp + 0x1ffd4);
    uVar5 = *(undefined4 *)(unaff_gp + 0x1ffd8);
    param_1[10] = *(undefined4 *)(unaff_gp + 0x1ffc4);
    param_1[0xb] = uVar1;
    param_1[0xc] = uVar2;
    param_1[0xd] = uVar3;
    param_1[0xe] = uVar4;
    param_1[0xf] = uVar5;
  }
  return;
}
