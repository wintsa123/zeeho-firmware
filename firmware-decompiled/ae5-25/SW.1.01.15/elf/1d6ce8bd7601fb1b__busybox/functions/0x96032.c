// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097564，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00096032
// 地址：0x96032
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00096032(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 < 0x400) {
    *(int *)(param_1 + 0x1c) = iVar4 + 1;
    iVar2 = (iVar4 + 1) * 4;
    iVar3 = iVar2 + -4;
    iVar2 = FUN_00097564(*(undefined4 *)(param_1 + 4),iVar2,param_3,param_4,param_4);
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 4) = iVar2;
    *(undefined4 *)(iVar2 + iVar3) = param_2;
    if (iVar1 != 0) {
      iVar2 = FUN_00097564(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0x1c) << 2,extraout_r2,
                           iVar1,param_4);
      *(int *)(param_1 + 8) = iVar2;
      *(undefined4 *)(iVar2 + iVar3) = *(undefined4 *)(param_1 + 0x10);
    }
  }
  else {
    iVar4 = -1;
  }
  return iVar4;
}
