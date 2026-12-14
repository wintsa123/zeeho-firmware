// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d28e78、FUN_ram_02d2b720、FUN_ram_02d2a58e，根据条件分支处理，读写参数对象字段，反编译提示：通过 unaff_gp + -0x29d0 处的函数指针间接调用。
// 名称：FUN_ram_02d2a638
// 地址：0x2d2a638
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a638(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2988) != 1) {
    return;
  }
  if ((*(int *)(unaff_gp + -0x299c) != 0) &&
     (uVar1 = *(int *)(unaff_gp + -0x29a0) + 1, *(uint *)(unaff_gp + -0x29a0) = uVar1, 0xf < uVar1))
  {
    if (*(code **)(unaff_gp + -0x29d0) != (code *)0x0) {
      (**(code **)(unaff_gp + -0x29d0))(2);
    }
    FUN_ram_02d28e78();
    *(undefined4 *)(unaff_gp + -0x29a0) = 0;
    *(undefined4 *)(unaff_gp + -0x299c) = 0;
    *(undefined4 *)(unaff_gp + -0x29bc) = 0;
  }
  if ((*(int *)(unaff_gp + -0x1e284) == 0) && (*(int *)(unaff_gp + -0x1e2a0) == 0)) {
    iVar3 = *(int *)(unaff_gp + -0x29d4);
    iVar2 = FUN_ram_02d2b720();
    if (iVar3 == iVar2) {
      FUN_ram_02d28e78();
    }
    *(undefined4 *)(unaff_gp + -0x1e2a0) = 1;
    FUN_ram_02d2a58e();
  }
  return;
}
