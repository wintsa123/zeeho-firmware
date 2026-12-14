// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6d54e、FUN_ram_02e6869e、FUN_ram_02e6d5e4，操作全局量 LAB_ram_02e6d888，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6d800
// 地址：0x2e6d800
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e6d800(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f14) == 0) {
    FUN_ram_02e6d54e();
  }
  uVar2 = param_3;
  if (4 < param_3) {
    uVar2 = 0;
  }
  FUN_ram_02e6869e(unaff_gp + -0x236a4,*(undefined4 *)(unaff_gp + -0x235ec + uVar2 * 4),param_1,
                   param_2,param_1 & ~param_2,param_2 | param_1,param_4);
  if (3 < param_3 - 1) {
    return 0xffffffea;
  }
  uVar2 = 0;
  do {
    if (uVar2 == *(uint *)(unaff_gp + 0x5f14)) {
      return 0xfffffff0;
    }
    if (*(int *)(unaff_gp + 0x5e74 + uVar2 * 0x14) == 0) {
      if ((1 << (uVar2 & 0x1f) & *(uint *)(unaff_gp + 0x5f1c)) == 0) {
        if (param_3 == 1) {
          *(uint *)(unaff_gp + 0x5f24) = *(uint *)(unaff_gp + 0x5f24) + 1;
          goto LAB_ram_02e6d888;
        }
      }
      else if ((param_3 != 1) || (*(uint *)(unaff_gp + 0x5f20) <= *(uint *)(unaff_gp + 0x5f24))) {
LAB_ram_02e6d888:
        puVar1 = (undefined4 *)(unaff_gp + 0x5e74 + uVar2 * 0x14);
        *puVar1 = 1;
        puVar1[1] = param_1;
        puVar1[2] = param_4;
        puVar1[3] = param_2;
        puVar1[4] = param_3;
        FUN_ram_02e6d5e4();
        return uVar2;
      }
    }
    uVar2 = uVar2 + 1;
  } while( true );
}
