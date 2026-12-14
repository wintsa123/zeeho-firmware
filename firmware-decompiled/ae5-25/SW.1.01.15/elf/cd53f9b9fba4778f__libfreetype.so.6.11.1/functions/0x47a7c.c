// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00047a7c
// 地址：0x47a7c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00047a7c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (*(int *)(param_1 + 0x5c) == 0) {
    iVar1 = *(int *)(param_1 + 0x28);
    uVar3 = iVar1 + 0x20;
    *(uint *)(param_1 + 0x28) = uVar3;
    *(int *)(param_1 + 0x58) = iVar1;
    *(int *)(param_1 + 0x5c) = iVar1;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x28);
  }
  if (*(uint *)(param_1 + 0x24) <= uVar3) {
    *(undefined4 *)(param_1 + 0x2c) = 0x62;
    return 1;
  }
  iVar1 = *(int *)(param_1 + 0x58);
  *(uint *)(iVar1 + 8) = uVar3;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  uVar3 = (uint)*(byte *)(param_1 + 0xb4);
  if (param_2 == 2) {
    if (param_3 != 0) {
      uVar3 = uVar3 | 0x10;
    }
    *(uint *)(iVar1 + 0xc) = uVar3;
  }
  else {
    if (param_3 != 0) {
      iVar2 = *(int *)(param_1 + 0x60);
      *(uint *)(iVar1 + 0xc) = uVar3 | 0x28;
      goto joined_r0x00047ace;
    }
    *(uint *)(iVar1 + 0xc) = uVar3 | 8;
  }
  iVar2 = *(int *)(param_1 + 0x60);
joined_r0x00047ace:
  if (iVar2 == 0) {
    *(int *)(param_1 + 0x60) = iVar1;
  }
  *(int *)(param_1 + 100) = param_2;
  *(undefined2 *)(param_1 + 0x56) = 1;
  return 0;
}
