// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xa60、0x8000、0xa64，返回处理结果。
// 名称：FUN_ram_02de8e0c
// 地址：0x2de8e0c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de8e0c(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = *(uint *)(param_1 + 0xa60) + 0x8000;
  iVar3 = **(int **)(param_1 + 0x10);
  uVar2 = uVar1 + iVar3;
  uVar1 = *(int *)(param_1 + 0xa64) + (uint)(uVar1 < *(uint *)(param_1 + 0xa60)) +
          (*(int **)(param_1 + 0x10))[1] + (uint)(uVar2 < uVar1);
  if ((*(uint *)(param_1 + 0x24) < uVar1) ||
     ((uVar1 == *(uint *)(param_1 + 0x24) && (*(uint *)(param_1 + 0x20) < uVar2)))) {
    *param_2 = *(uint *)(param_1 + 0x20) - iVar3;
  }
  else {
    *param_2 = 0x8000;
  }
  *(undefined4 *)(param_1 + 0xa60) = 0;
  *(undefined4 *)(param_1 + 0xa64) = 0;
  return 0;
}
