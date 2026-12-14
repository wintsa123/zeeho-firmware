// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4ee、FUN_ram_02d85340、FUN_ram_02d82f2c、FUN_ram_02d7e2e2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d85428
// 地址：0x2d85428
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d85428(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_gp;
  int local_1c;

  uVar3 = *(undefined4 *)(param_1 + 0x1d0);
  iVar1 = FUN_ram_02d7f4ee();
  if ((iVar1 == 2) && (*(int *)(unaff_gp + -0x19f8) != 0)) {
    FUN_ram_02d85340(*(undefined4 *)(unaff_gp + -0x19fc));
    uVar3 = *(undefined4 *)(unaff_gp + -0x19f8);
  }
  FUN_ram_02d85340(uVar3);
  iVar1 = FUN_ram_02d82f2c(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xb0),&local_1c);
  if (iVar1 == 0) {
    uVar2 = ~*(uint *)(param_1 + 4);
    *(uint *)(local_1c + 0x9c) = *(uint *)(local_1c + 0x9c) & uVar2;
    *(uint *)(local_1c + 0xa0) = *(uint *)(local_1c + 0xa0) & uVar2;
    *(uint *)(local_1c + 0xa4) = uVar2 & *(uint *)(local_1c + 0xa4);
  }
  *(undefined4 *)(param_1 + 0x398) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x40e) = 0;
  *(undefined1 *)(param_1 + 0x40f) = 0;
  *(undefined4 *)(param_1 + 0x39c) = 0xffffffff;
  FUN_ram_02d7e2e2(param_1);
  return;
}
