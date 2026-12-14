// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e697d6、FUN_ram_02e687c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e68f7e
// 地址：0x2e68f7e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68f7e(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  FUN_ram_02e687b2();
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    uVar2 = *(uint *)(param_1 + 0x4c) & 0xfffffffb;
    *(uint *)(param_1 + 0x4c) = uVar2;
    if (uVar2 == 0) {
      FUN_ram_02e697d6(unaff_gp + 0x37f8,param_1);
    }
  }
  else if (iVar1 != 0) {
    *(int *)(param_1 + 0x50) = iVar1 + -1;
  }
  FUN_ram_02e687c4();
  return;
}
