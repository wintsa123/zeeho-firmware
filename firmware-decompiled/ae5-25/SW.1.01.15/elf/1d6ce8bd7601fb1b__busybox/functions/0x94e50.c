// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097564，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00094e50
// 地址：0x94e50
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094e50(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((int)param_1[2] < param_1[1] + param_2) {
    iVar2 = (param_2 << 1 | 0x7fU) + param_1[2];
    param_1[2] = iVar2;
    uVar1 = FUN_00097564(*param_1,iVar2 + 1);
    *param_1 = uVar1;
  }
  return;
}
