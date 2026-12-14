// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d114ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6e0c4
// 地址：0x2e6e0c4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e0c4(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  uVar3 = *(uint *)(unaff_gp + 0x37c0);
  uVar1 = *(uint *)(param_2 + 0x34);
  if (uVar3 < uVar1) {
    uVar1 = ~(uVar1 - uVar3);
  }
  else {
    uVar1 = uVar3 - uVar1;
  }
  uVar1 = FUN_ram_02d114ec((ulonglong)uVar1 * 100,*(undefined4 *)(param_2 + 0x44),0);
  if (100 < uVar1) {
    uVar1 = 100;
  }
  iVar2 = 100 - uVar1;
  *(uint *)(param_2 + 0x3c) = (uint)(*(int *)(param_2 + 0x3c) * 0x5a) / 100 + iVar2;
  *(int *)(param_2 + 0x38) = iVar2;
  *(uint *)(param_2 + 0x40) = iVar2 + (uint)(*(int *)(param_2 + 0x40) * 99) / 100;
  *(uint *)(param_2 + 0x34) = uVar3;
  return;
}
