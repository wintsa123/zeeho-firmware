// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x254c、0xffffffef、0xfffffffb，返回处理结果。
// 名称：FUN_ram_02d6c484
// 地址：0x2d6c484
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6c484(void)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + -0x254c);
  if ((*(uint *)(iVar2 + 0x6c) & 1) == 0) {
    if ((*(uint *)(iVar2 + 0x6c) & 4) == 0) {
      if ((*(uint *)(iVar2 + 0x6c) >> 4 & 1) == 0) {
        return 0;
      }
      (**(code **)(iVar2 + 0x2c))(4,0,*(undefined4 *)(iVar2 + 0x28),*(code **)(iVar2 + 0x2c));
      iVar2 = *(int *)(unaff_gp + -0x254c);
      uVar1 = *(uint *)(iVar2 + 0x6c) & 0xffffffef;
    }
    else {
      (**(code **)(iVar2 + 0x2c))(2,0,*(undefined4 *)(iVar2 + 0x28),0,*(code **)(iVar2 + 0x2c));
      iVar2 = *(int *)(unaff_gp + -0x254c);
      uVar1 = *(uint *)(iVar2 + 0x6c) & 0xfffffffb;
    }
  }
  else {
    (**(code **)(iVar2 + 0x2c))(0,0,*(undefined4 *)(iVar2 + 0x28),*(code **)(iVar2 + 0x2c));
    iVar2 = *(int *)(unaff_gp + -0x254c);
    uVar1 = *(uint *)(iVar2 + 0x6c) & 0xfffffffe;
  }
  *(uint *)(iVar2 + 0x6c) = uVar1;
  return 0;
}
