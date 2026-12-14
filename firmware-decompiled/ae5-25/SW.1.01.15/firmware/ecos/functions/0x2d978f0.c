// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e1f8、FUN_ram_02d96f1e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d978f0
// 地址：0x2d978f0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d978f0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 0x2d3f4) != '\0') {
    return;
  }
  *(undefined1 *)(iVar2 + 0x2d3a4) = 1;
  do {
    iVar1 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0x10));
    if (iVar1 != 0) break;
    iVar1 = (**(code **)(iVar2 + 8))(param_1,*(code **)(iVar2 + 8));
  } while (iVar1 == 1);
  *(undefined1 *)(iVar2 + 0x2d3a5) = 0;
  *(undefined1 *)(iVar2 + 0x2d3a4) = 0;
  FUN_ram_02d96f1e(param_1);
  return;
}
