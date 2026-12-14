// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00023cac
// 地址：0x23cac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00023cac(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;

  piVar2 = *(int **)(param_1 + 0x14);
  if (*(int **)(param_1 + 0x14) == (int *)0x0) {
    return 0;
  }
  do {
    piVar1 = piVar2;
    piVar2 = (int *)*piVar1;
  } while (piVar2 != (int *)0x0);
  uVar3 = piVar1[2];
  uVar4 = uVar3 - 1;
  if (((uVar4 < 3) && ((1 << ((uVar3 & 0x1f) << 3)) + uVar4 < param_2)) ||
     (param_2 < *(uint *)(param_1 + 0xc))) {
    return 0;
  }
  *(uint *)(param_1 + 0x10) = param_2;
  return 1;
}
