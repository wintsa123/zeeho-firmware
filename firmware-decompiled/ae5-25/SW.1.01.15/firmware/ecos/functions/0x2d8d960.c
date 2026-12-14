// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8d8c4、FUN_ram_02dc519c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8d960
// 地址：0x2d8d960
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d8d960(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_ram_02d8d8c4();
  if (iVar1 != 2) {
    *(byte *)(iVar3 + 0x2d575) = *(byte *)(iVar3 + 0x2d575) | 1;
    iVar1 = *(int *)(unaff_gp + -0x1a38);
    if (iVar1 != 0) {
      *(int *)(unaff_gp + -0x19c0) = iVar1;
      uVar2 = *(undefined4 *)(iVar1 + 0x2c);
      *(undefined4 *)(unaff_gp + -0x19bc) = uVar2;
      FUN_ram_02dc519c(uVar2,6,0,0);
    }
    if ((*(uint *)(unaff_gp + -0x1e0e8) & 0x4000) != 0) {
      *(undefined1 *)(iVar3 + 0x2d577) = 1;
      *(code **)(iVar3 + 8) = FUN_ram_02d8ba8e;
      return 0;
    }
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 0x2d344);
    iVar1 = 1;
  }
  return iVar1;
}
