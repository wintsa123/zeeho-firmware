// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d82f4e、FUN_ram_02d7f3a0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7f3c0
// 地址：0x2d7f3c0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7f3c0(int param_1)

{
  int iVar1;
  int iVar2;
  int local_1c;
  int local_18;
  undefined1 auStack_14 [4];

  if ((0xfffffffd < param_1 - 1U) || (param_1 == 0)) {
    return -1;
  }
  iVar2 = *(int *)(param_1 + 0xd4);
  if ((iVar2 == 0) &&
     ((iVar1 = FUN_ram_02d82f4e(param_1,1,&local_1c), iVar1 == 0 &&
      (FUN_ram_02d7f3a0(local_1c,&local_18,auStack_14), local_18 == 3)))) {
    iVar2 = local_1c;
  }
  return iVar2;
}
