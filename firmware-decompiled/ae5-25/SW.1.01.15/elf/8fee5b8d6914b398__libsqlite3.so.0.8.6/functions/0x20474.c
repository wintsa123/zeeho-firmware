// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000203c4、FUN_00020450、FUN_000203ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020474
// 地址：0x20474
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00020474(int param_1)

{
  uint uVar1;
  int iVar2;
  int local_14 [2];

  local_14[0] = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x18);
    if (0 < iVar2) {
      local_14[0] = iVar2;
    }
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
    if (local_14[0] < iVar2) {
      local_14[0] = iVar2;
    }
  }
  if ((*(uint *)(param_1 + 4) & 0x800) == 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_000203c4(*(int *)(param_1 + 0x14),local_14);
      uVar1 = 0;
      if (*(int *)(param_1 + 0x14) != 0) {
        uVar1 = FUN_00020450();
        uVar1 = uVar1 & 0x200100;
      }
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | uVar1;
    }
  }
  else {
    FUN_000203ec(*(undefined4 *)(param_1 + 0x14),local_14);
  }
  *(int *)(param_1 + 0x18) = local_14[0] + 1;
  return;
}
