// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2c29a、FUN_ram_02e6869e，使用字符串 "H: %d V: %d %d %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d29b22
// 地址：0x2d29b22
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d29b22(int param_1)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  int unaff_gp;
  uint local_18;
  uint local_14;

  FUN_ram_02d2c29a(&local_18,&local_14);
  if (*(int *)(unaff_gp + -0x1defc) == 0x310) {
    FUN_ram_02e6869e(" H: %d V: %d %d %d \n",local_18,local_14,*(undefined4 *)(param_1 + 0x44),
                     *(undefined4 *)(param_1 + 0x48));
  }
  uVar3 = *(int *)(param_1 + 0x44) * 2;
  if (uVar3 < local_18) {
    uVar2 = (short)local_18 + (short)*(int *)(param_1 + 0x44) * -2;
  }
  else {
    uVar2 = (short)uVar3 - (short)local_18;
  }
  if (uVar2 < 6) {
    sVar1 = (short)*(uint *)(param_1 + 0x48);
    if (*(uint *)(param_1 + 0x48) < local_14) {
      uVar2 = (short)local_14 - sVar1;
    }
    else {
      uVar2 = sVar1 - (short)local_14;
    }
    if (uVar2 < 6) {
      return 0;
    }
  }
  *(uint *)(param_1 + 0x44) = local_18 >> 1;
  *(uint *)(param_1 + 0x48) = local_14;
  return 1;
}
