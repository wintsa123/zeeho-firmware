// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8490a、FUN_ram_02d84a72，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8bb72
// 地址：0x2d8bb72
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d8bb72(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x1c);
  if ((*(char *)(param_1 + 0xcc) == '\0') || (*(char *)(param_1 + 0xcd) == '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  uVar1 = FUN_ram_02d8490a(param_1,200,uVar1);
  *(undefined4 *)(iVar2 + 0x2d350) = uVar1;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  *(undefined1 *)(param_1 + 0xcd) = 0;
  if (*(int *)(iVar2 + 0x2d350) == 0) {
    return *(int *)(iVar3 + 4) != 0x20;
  }
  FUN_ram_02d84a72(iVar2 + 0x2d358);
  *(code **)(iVar2 + 8) = FUN_ram_02d8c428;
  return true;
}
