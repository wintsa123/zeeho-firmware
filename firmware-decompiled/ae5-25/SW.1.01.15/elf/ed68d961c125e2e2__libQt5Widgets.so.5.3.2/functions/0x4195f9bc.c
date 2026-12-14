// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4195f9bc
// 地址：0x4195f9bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_4195f9bc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;

  iVar3 = *(int *)(param_1 + 0xa8);
  fVar4 = *(float *)(param_1 + 0x38);
  iVar1 = *(int *)(param_1 + 0x40);
  while( true ) {
    if (iVar1 == 0) {
      return fVar4;
    }
    iVar2 = *(int *)(iVar1 + 4);
    iVar1 = iVar3 << 0x19;
    iVar3 = *(int *)(iVar2 + 0xa8);
    if (iVar1 < 0) break;
    if (iVar3 << 0x18 < 0) {
      return fVar4;
    }
    iVar1 = *(int *)(iVar2 + 0x40);
    fVar4 = fVar4 * *(float *)(iVar2 + 0x38);
  }
  return fVar4;
}
