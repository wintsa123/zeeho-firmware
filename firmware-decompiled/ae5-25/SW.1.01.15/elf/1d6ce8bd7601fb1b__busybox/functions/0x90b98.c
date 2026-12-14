// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be，根据条件分支处理，返回处理结果。
// 名称：FUN_00090b98
// 地址：0x90b98
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_00090b98(undefined4 param_1,code *param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = (*param_2)();
  piVar2 = (int *)0x0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_000976be(0x1c);
    *piVar2 = iVar1;
  }
  return piVar2;
}
