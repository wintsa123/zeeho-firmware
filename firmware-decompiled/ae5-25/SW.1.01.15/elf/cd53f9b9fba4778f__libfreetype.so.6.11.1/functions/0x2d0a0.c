// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x188、0x2000，返回处理结果。
// 名称：FUN_0002d0a0
// 地址：0x2d0a0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002d0a0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if ((uint)(*(int *)(param_1 + 0x188) - (param_1 + 8) >> 3) <= param_2) {
    piVar3 = *(int **)(param_1 + 4);
    if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
      return 0;
    }
    *piVar3 = 0x82;
    return 0;
  }
  param_1 = param_1 + param_2 * 8;
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 1) {
    if (iVar1 < 0) {
      iVar1 = -(0x2000 - iVar1 >> 0xe);
    }
    else {
      iVar1 = iVar1 + 0x2000 >> 0xe;
    }
    return iVar1;
  }
  if (iVar2 == 2) {
    return iVar1 << 0x10;
  }
  return iVar1;
}
