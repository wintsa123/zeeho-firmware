// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a0cc、FUN_ram_02d10b6c、FUN_ram_02d7515a、FUN_ram_02d10ba6、FUN_ram_02e6a23e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d749fc
// 地址：0x2d749fc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d749fc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  iVar1 = FUN_ram_02e6a0cc(0x804);
  if (iVar1 != 0) {
    FUN_ram_02d10b6c(iVar1,0,0x804);
    local_2c = 0;
    local_24 = 0;
    local_28 = 2;
    local_20 = 0x804;
    local_1c = iVar1;
    iVar2 = FUN_ram_02d7515a(*(undefined4 *)(unaff_gp + -0x1ce0),0x200d,&local_2c,4);
    if (iVar2 == 0) {
      FUN_ram_02d10ba6(unaff_gp + 0x7ad8,iVar1 + 4,0x800);
      uVar3 = 0;
      do {
        *(byte *)(unaff_gp + 0x7ad8 + uVar3) =
             *(byte *)(unaff_gp + 0x7ad8 + uVar3) ^ *(byte *)(unaff_gp + -0x1e1fc + (uVar3 & 7));
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0x800);
      FUN_ram_02e6a23e(iVar1);
      return 0;
    }
    FUN_ram_02e6a23e(iVar1);
  }
  return 0xffffffff;
}
