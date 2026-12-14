// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df1022，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dfa95a
// 地址：0x2dfa95a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dfa95a(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = *(int *)(param_1 + 0x9e0);
  if (iVar1 == 0) {
    uVar4 = 0x2000;
  }
  else {
    uVar4 = 0x8000;
  }
  iVar2 = 0;
  for (iVar3 = 0; iVar3 != param_2; iVar3 = iVar3 + 1) {
    if ((*(uint *)(*(int *)(param_1 + 0x2d0) + iVar3 * 4) & 0xe000) == uVar4) {
      iVar2 = iVar2 + 1;
    }
  }
  iVar3 = *(int *)(param_1 + 0x994);
  *(undefined4 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 0x7c) = 0;
  *(undefined4 *)(iVar3 + 0x80) = 0;
  *(undefined4 *)(iVar3 + 0x84) = 0;
  *(undefined4 *)(iVar3 + 0x88) = 0;
  *(undefined4 *)(iVar3 + 0x8c) = 0;
  *(undefined4 *)(iVar3 + 0x90) = 0;
  *(undefined4 *)(iVar3 + 0x94) = 0;
  *(undefined4 *)(iVar3 + 0x98) = 0;
  *(undefined4 *)(iVar3 + 0x9c) = 0;
  *(undefined4 *)(iVar3 + 0xa0) = 0;
  *(undefined4 *)(iVar3 + 0xa4) = 0;
  *(undefined4 *)(iVar3 + 0xa8) = 0;
  *(undefined4 *)(iVar3 + 0xac) = 0;
  FUN_ram_02df1022(param_1,2,iVar1,iVar2,param_3);
  return;
}
