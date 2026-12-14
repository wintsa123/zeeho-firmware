// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d82f2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7f656
// 地址：0x2d7f656
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7f656(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;

  local_14 = 0;
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0x20)) &&
     (iVar1 = FUN_ram_02d82f2c(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xb0),
                               &local_14), iVar1 != 0)) {
    local_14 = 0;
  }
  uVar2 = 0;
  if (local_14 != 0) {
    uVar2 = *(undefined4 *)(local_14 + 0x1c);
  }
  return uVar2;
}
