// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1a5dc、FUN_ram_02e6869e，使用字符串 "[[[Error]]][SCS][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d9bace
// 地址：0x2d9bace
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9bace(uint param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  uVar2 = *(uint *)(unaff_gp + -0x19b4) & ~param_1;
  *(uint *)(unaff_gp + -0x19b4) = uVar2;
  if ((*(int *)(unaff_gp + -0x19b0) == 0) || (uVar2 != 0)) {
    return;
  }
  iVar1 = FUN_ram_02d1a5dc();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[[[Error]]][SCS][%s:%d]%s","SCS_Deinit",0x339,
                     "Error !! We can\'t delete HW_SCS_Mutex by GL\n");
  }
  *(undefined4 *)(unaff_gp + -0x19b0) = 0;
  return;
}
