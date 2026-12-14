// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4ee、FUN_ram_02d85340、FUN_ram_02e48576、FUN_ram_02d857a8，操作全局量 LAB_ram_02d857f6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d857d2
// 地址：0x2d857d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d857d2(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_gp;

  iVar2 = FUN_ram_02d7f4ee();
  if (iVar2 == 2) {
    iVar2 = *(int *)(unaff_gp + -0x19fc);
    uVar1 = 1;
    if (iVar2 != 0) {
LAB_ram_02d857f6:
      *(undefined1 *)(iVar2 + 0x1b0) = uVar1;
      FUN_ram_02d85340(iVar2);
      *(int *)(param_1 + 0x1d0) = iVar2;
      *(int *)(param_1 + 0x3c) = iVar2;
      *(int *)(iVar2 + 0x70) = param_1 + 0xd8;
      iVar3 = *(int *)(param_2 + 0x28);
      *(int *)(iVar2 + 0x28) = iVar3;
      if (iVar3 == 9) {
        *(undefined4 *)(iVar2 + 0x78) = 0xaaaa5555;
        *(undefined4 *)(iVar2 + 0x7c) = 0x1740800;
      }
      iVar3 = FUN_ram_02e48576(*(undefined1 *)(iVar2 + 0x1b0));
      if (((iVar3 != 0) && (uVar4 = *(uint *)(param_2 + 100), 0xe < uVar4)) &&
         (uVar4 <= (uint)(iVar3 / 0x400))) {
        *(uint *)(iVar2 + 0x194) = uVar4 << 10;
        *(int *)(iVar2 + 0x198) = *(int *)(param_2 + 100) << 10;
      }
      *(code **)(iVar2 + 0xc) = FUN_ram_02d85428;
      *(code **)(iVar2 + 0x24) = FUN_ram_02d85680;
      *(code **)(iVar2 + 8) = FUN_ram_02d85680;
      *(undefined4 *)(iVar2 + 0x154) = 0;
      *(int *)(iVar2 + 0x10) = param_1;
      iVar3 = FUN_ram_02d7f4ee(param_1);
      if (iVar3 == 2) {
        *(int *)(unaff_gp + -0x19e8) = param_1;
      }
      FUN_ram_02d857a8(iVar2,param_1);
      return 0;
    }
  }
  else {
    iVar2 = *(int *)(unaff_gp + -0x19f8);
    if (iVar2 != 0) {
      uVar1 = 2;
      goto LAB_ram_02d857f6;
    }
  }
  return 0xffffffff;
}
