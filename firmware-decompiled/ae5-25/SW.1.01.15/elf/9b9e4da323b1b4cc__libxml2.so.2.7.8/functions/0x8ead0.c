// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3ffffffe，返回处理结果。
// 名称：FUN_0008ead0
// 地址：0x8ead0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0008ead0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 0x60);
  if (iVar3 < 1) {
    return 0;
  }
  iVar2 = iVar3 + -1;
  iVar1 = *(int *)(param_1 + 0x68);
  *(int *)(param_1 + 0x60) = iVar2;
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(iVar1 + (iVar3 + 0x3ffffffe) * 4);
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar4;
  uVar4 = *(undefined4 *)(iVar1 + iVar2 * 4);
  *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
  return uVar4;
}
