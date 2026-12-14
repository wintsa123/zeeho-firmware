// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5e4a0、FUN_ram_02e5c528，操作全局量 LAB_ram_02e48380，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e4831e
// 地址：0x2e4831e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4831e(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;

  if (2 < param_1 - 1U) {
    *param_2 = 0;
    return 0xfffffff6;
  }
  if (param_1 == 1) {
    iVar5 = *(int *)(unaff_gp + 0x20860);
    uVar1 = FUN_ram_02e5e4a0(0x26);
    uVar2 = 0x27;
  }
  else {
    if (param_1 != 2) {
      uVar1 = FUN_ram_02e5e4a0(0x66);
      iVar3 = FUN_ram_02e5e4a0(0x67);
      iVar5 = *(int *)(unaff_gp + 0x207e8);
      goto LAB_ram_02e48380;
    }
    iVar5 = *(int *)(unaff_gp + 0x207e8);
    uVar1 = FUN_ram_02e5e4a0(0x46);
    uVar2 = 0x47;
  }
  iVar3 = FUN_ram_02e5e4a0(uVar2);
LAB_ram_02e48380:
  iVar4 = FUN_ram_02e5c528(param_1);
  if (((iVar5 == 0x20) || (iVar5 == 0x40)) || (iVar5 == 0x80)) {
    *param_2 = uVar1 | iVar3 << 0x10;
  }
  else {
    *param_2 = *(uint *)(iVar4 + 0x10);
  }
  return 0;
}
