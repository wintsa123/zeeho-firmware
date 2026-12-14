// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b914、FUN_00080c24，根据条件分支处理，返回处理结果。
// 名称：FUN_00097514
// 地址：0x97514
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097514(int param_1)

{
  int iVar1;
  int extraout_r3;

  iVar1 = 0;
  if ((param_1 != 0) && (iVar1 = FUN_0008b914(), iVar1 == 0)) {
    FUN_00080c24();
    iVar1 = extraout_r3;
  }
  return iVar1;
}
