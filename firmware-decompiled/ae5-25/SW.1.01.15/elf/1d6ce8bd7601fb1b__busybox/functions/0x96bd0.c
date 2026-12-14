// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_0009ea74、FUN_000986b4、FUN_0009c2e8，根据条件分支处理。
// 名称：FUN_00096bd0
// 地址：0x96bd0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_00085074(param_1,0);
  if (iVar1 != -1) {
    FUN_0009ea74();
    return;
  }
  piVar2 = (int *)FUN_000986b4();
  if (*piVar2 == 2) {
    FUN_0009c2e8(param_1,0x21b0,param_3,param_4);
    return;
  }
  return;
}
