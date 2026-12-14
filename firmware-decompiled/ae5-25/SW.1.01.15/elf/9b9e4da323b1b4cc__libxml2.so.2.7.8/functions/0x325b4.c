// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3ffffffe、0xffffffff，返回处理结果。
// 名称：FUN_000325b4
// 地址：0x325b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000325b4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xec);
  if (iVar4 < 1) {
    return 0;
  }
  iVar2 = iVar4 + -1;
  iVar3 = *(int *)(param_1 + 0xf4);
  *(int *)(param_1 + 0xec) = iVar2;
  if (iVar2 == 0) {
    iVar4 = iVar3;
  }
  else {
    iVar4 = iVar3 + (iVar4 + 0x3ffffffe) * 4;
  }
  *(int *)(param_1 + 0xe8) = iVar4;
  uVar1 = *(undefined4 *)(iVar3 + iVar2 * 4);
  *(undefined4 *)(iVar3 + iVar2 * 4) = 0xffffffff;
  return uVar1;
}
