// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02dc4ff2、FUN_ram_02d1a1b6，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02dc507e
// 地址：0x2dc507e
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dc507e(int *param_1)

{
  int iVar1;
  uint uVar2;

  FUN_ram_02d1adfc(param_1[6],0xffffffff);
  if (param_1[1] == 0) {
    iVar1 = param_1[3];
  }
  else {
    iVar1 = *(int *)(param_1[1] + 4);
  }
  uVar2 = iVar1 + *param_1;
  FUN_ram_02d1adb8(param_1[6]);
  if (param_1[7] != 0) {
    iVar1 = FUN_ram_02dc4ff2(param_1);
    FUN_ram_02d1a1b6(uVar2 & 0xffffffe0,(iVar1 + uVar2 + 0x1f & 0xffffffe0) - (uVar2 & 0xffffffe0));
  }
  return uVar2;
}
