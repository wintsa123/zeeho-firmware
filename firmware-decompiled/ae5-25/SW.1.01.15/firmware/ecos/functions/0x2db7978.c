// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d8174a、FUN_ram_02d1aff2、FUN_ram_02d1adb8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02db7978
// 地址：0x2db7978
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db7978(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x5c0);
  do {
    if (((param_1 != 0) && (*(int *)(param_1 + 0x7d8) != 0)) &&
       (*(code **)(param_1 + 0x7dc) != (code *)0x0)) {
      (**(code **)(param_1 + 0x7dc))(*(int *)(param_1 + 0x7d8),0x10000);
    }
    iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x88),0);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 4) != 0x100) {
        *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) | 0x400;
        FUN_ram_02d8174a(*(undefined4 *)(param_1 + 0x44));
      }
    }
    else {
      if (*(int *)(param_1 + 4) == 0x100) break;
      FUN_ram_02d1aff2(1);
    }
  } while (iVar1 != 0);
  if (iVar1 == 0) {
    FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x88));
  }
  if (((param_1 != 0) && (*(int *)(param_1 + 0x7e0) != 0)) &&
     (*(code **)(param_1 + 0x7e4) != (code *)0x0)) {
    (**(code **)(param_1 + 0x7e4))(*(int *)(param_1 + 0x7e0),0x10000);
  }
  return;
}
