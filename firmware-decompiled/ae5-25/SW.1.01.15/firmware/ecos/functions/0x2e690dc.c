// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e695a6、FUN_ram_02e68c98、FUN_ram_02e6961e、FUN_ram_02e69616，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e690dc
// 地址：0x2e690dc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e690dc(int param_1,int param_2)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02e687b2();
  if (*(uint *)(param_1 + 0x4c) == 0) {
    FUN_ram_02e695a6(unaff_gp + 0x37f8,param_1);
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    if (((*(uint *)(param_1 + 0x4c) & 1) != 0) && (iVar1 = *(int *)(param_1 + 0x30), iVar1 != 0)) {
      FUN_ram_02e68c98();
    }
  }
  FUN_ram_02e6961e(unaff_gp + 0x37f8,param_1);
  if ((*(int *)(param_1 + 0x48) == 0) ||
     (*(int *)(param_1 + 0x44) = param_2, param_2 < *(int *)(param_1 + 0x24))) {
    *(int *)(param_1 + 0x24) = param_2;
  }
  FUN_ram_02e69616(unaff_gp + 0x37f8,param_1);
  if (*(uint *)(param_1 + 0x4c) == 0) {
    FUN_ram_02e697d6(unaff_gp + 0x37f8,param_1);
  }
  else if (((*(uint *)(param_1 + 0x4c) & 1) != 0) && (iVar1 != 0)) {
    FUN_ram_02e696e4(iVar1,param_1);
  }
  if (param_1 == *(int *)(unaff_gp + 0x3880)) {
    *(undefined4 *)(unaff_gp + 0x387c) = 1;
  }
  else {
    FUN_ram_02e695d8(param_1);
  }
  FUN_ram_02e687c4();
  return;
}
