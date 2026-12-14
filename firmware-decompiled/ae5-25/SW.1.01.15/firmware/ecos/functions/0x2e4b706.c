// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d123a0、FUN_ram_02d12308、FUN_ram_02d122b0、FUN_ram_02d12700，操作全局量 DAT_ram_02eb9308、LAB_ram_02e4b7aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e4b706
// 地址：0x2e4b706
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e4b706(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;

  iVar1 = FUN_ram_02d123a0(param_1,0x3f000000);
  uVar5 = 0;
  if (-1 < iVar1) {
    do {
      uVar4 = uVar5;
      uVar6 = (&DAT_ram_02eb9308)[uVar4];
      iVar1 = FUN_ram_02d12308(param_1,uVar6);
      if (iVar1 < 0) break;
      iVar1 = FUN_ram_02d122b0(param_1,uVar6);
      if (iVar1 == 0) goto LAB_ram_02e4b7aa;
      iVar1 = FUN_ram_02d12308(param_1,uVar6);
      uVar5 = uVar4 + 1;
    } while (0 < iVar1);
    uVar5 = (uVar4 & 0xffff) - 1 & 0xffff;
    if (uVar5 < 0xf) {
      uVar2 = FUN_ram_02d12700(param_1,(&DAT_ram_02eb9308)[uVar4 - 1]);
      iVar1 = FUN_ram_02d123a0(uVar2,0);
      if (iVar1 < 0) {
        uVar2 = uVar2 ^ 0x80000000;
      }
      uVar3 = FUN_ram_02d12700(param_1,uVar6);
      iVar1 = FUN_ram_02d123a0(uVar3,0);
      if (iVar1 < 0) {
        uVar3 = uVar3 ^ 0x80000000;
      }
      iVar1 = FUN_ram_02d123a0(uVar2,uVar3);
      if (-1 < iVar1) {
LAB_ram_02e4b7aa:
        uVar5 = uVar4 & 0xffff;
      }
    }
    else {
      uVar5 = 0xffff;
    }
  }
  return uVar5;
}
