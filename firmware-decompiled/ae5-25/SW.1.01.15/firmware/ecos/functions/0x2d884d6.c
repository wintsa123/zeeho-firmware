// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x174，返回处理结果。
// 名称：FUN_ram_02d884d6
// 地址：0x2d884d6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d884d6(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(iVar2 + 0x174);
  iVar5 = (int)*(short *)(iVar1 + 0x96);
  iVar4 = *(int *)(param_1 + 8) - iVar3;
  if (iVar4 <= iVar5) {
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) - iVar4;
  }
  *(int *)(param_1 + 4) = iVar3 + iVar5;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) - iVar5;
  *(undefined2 *)(iVar1 + 0x96) = 0;
  *(code **)(iVar2 + 8) = FUN_ram_02d88b7a;
  return 1;
}
