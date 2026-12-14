// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dcb6，根据条件分支处理，返回处理结果。
// 名称：FUN_0002dd30
// 地址：0x2dd30
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002dd30(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[1];
  if (param_1[1] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0002dcb6(*(undefined4 *)((iVar1 + -1) * 4 + *param_1));
    iVar2 = iVar2 + (iVar1 + -1) * 0x20;
  }
  return iVar2;
}
