// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6d4d8、FUN_ram_02e6d484、FUN_ram_02e6869e，使用字符串 "wp: total %d hw breakpoints "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6d54e
// 地址：0x2e6d54e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6d54e(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  *(uint *)(unaff_gp + 0x5f14) = (edm_cfg & 7) + 1;
  *(undefined4 *)(unaff_gp + 0x5f20) = 0;
  *(undefined4 *)(unaff_gp + 0x5f18) = 0;
  *(undefined4 *)(unaff_gp + 0x5f1c) = 0;
  *(undefined4 *)(unaff_gp + 0x5f24) = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(unaff_gp + 0x5f14); uVar3 = uVar3 + 1) {
    uVar1 = FUN_ram_02e6d4d8(uVar3);
    FUN_ram_02e6d484(uVar3,1);
    iVar2 = FUN_ram_02e6d4d8(uVar3);
    if (iVar2 == 0) {
      *(int *)(unaff_gp + 0x5f20) = *(int *)(unaff_gp + 0x5f20) + 1;
    }
    else {
      *(uint *)(unaff_gp + 0x5f1c) = 1 << (uVar3 & 0x1f) | *(uint *)(unaff_gp + 0x5f1c);
      *(int *)(unaff_gp + 0x5f18) = *(int *)(unaff_gp + 0x5f18) + 1;
    }
    FUN_ram_02e6d484(uVar3,uVar1);
  }
  edm_ctl = edm_ctl & 0xffffffbf;
  FUN_ram_02e6869e("wp: total %d hw breakpoints\n");
  return 0;
}
