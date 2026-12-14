// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02deeee0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02defdda
// 地址：0x2defdda
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02defdda(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar1 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
  *(int *)(param_1 + 0x990) = iVar1;
  uVar6 = *(undefined4 *)(iVar1 + 0xb0);
  uVar5 = *(undefined4 *)(iVar1 + 0x114);
  uVar4 = *(undefined4 *)(iVar1 + 0x118);
  uVar3 = *(undefined4 *)(iVar1 + 0x11c);
  iVar2 = *(int *)(param_1 + 0x5fc);
  if (*(int *)(param_1 + 0x5e0) == 1) {
    *(undefined4 *)(iVar1 + 0x114) = 0x800;
    *(undefined4 *)(iVar1 + 0xb0) = *(undefined4 *)(param_1 + 0x4e8);
    iVar1 = FUN_ram_02deeee0(param_1,3,iVar2 + -1);
    if (iVar1 == 2) {
      return 2;
    }
    *(int *)(param_1 + 0x5f0) = *(int *)(param_1 + 0x5fc) + -1;
  }
  else if (*(int *)(param_1 + 0x5e0) == 0) {
    *(undefined4 *)(iVar1 + 0x114) = 0x800;
    *(int *)(iVar1 + 0xb0) = *(int *)(param_1 + 0x4e8) + 0x2000;
    iVar1 = FUN_ram_02deeee0(param_1,3,iVar2 + -1);
    if (iVar1 == 2) {
      return 2;
    }
    *(int *)(param_1 + 0x5f4) = *(int *)(param_1 + 0x5fc) + -1;
  }
  if (*(int *)(param_1 + 0x5fc) != 1) {
    iVar1 = *(int *)(param_1 + 0x990);
    *(undefined4 *)(iVar1 + 0xb0) = uVar6;
    *(undefined4 *)(iVar1 + 0x114) = uVar5;
    *(undefined4 *)(iVar1 + 0x118) = uVar4;
    *(undefined4 *)(iVar1 + 0x11c) = uVar3;
  }
  return 1;
}
