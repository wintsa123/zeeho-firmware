// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003baee
// 地址：0x3baee
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003baee(double *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  double dVar3;
  undefined4 local_20;
  undefined4 uStack_1c;

  uVar1 = *(undefined4 *)(param_1 + 1);
  uVar2 = *(undefined4 *)((int)param_1 + 0xc);
  dVar3 = *param_1;
  while( true ) {
    if (param_1[-2] <= dVar3) break;
    *(undefined4 *)param_1 = *(undefined4 *)(param_1 + -2);
    *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)((int)param_1 + -0xc);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_1 + -1);
    *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_1 + -4);
    param_1 = param_1 + -2;
  }
  local_20 = SUB84(dVar3,0);
  uStack_1c = (undefined4)((ulonglong)dVar3 >> 0x20);
  *(undefined4 *)param_1 = local_20;
  *(undefined4 *)((int)param_1 + 4) = uStack_1c;
  *(undefined4 *)(param_1 + 1) = uVar1;
  *(undefined4 *)((int)param_1 + 0xc) = uVar2;
  return;
}
