// 功能：实现 inputPop：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x3ffffffe，返回处理结果。
// 名称：inputPop
// 地址：0x3790c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 inputPop(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((param_1 == 0) || (iVar4 = *(int *)(param_1 + 0x28), iVar4 < 1)) {
    return 0;
  }
  iVar3 = iVar4 + -1;
  *(int *)(param_1 + 0x28) = iVar3;
  if (iVar3 == 0) {
    iVar2 = *(int *)(param_1 + 0x30);
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x30);
    uVar1 = *(undefined4 *)(iVar2 + (iVar4 + 0x3ffffffe) * 4);
  }
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  uVar1 = *(undefined4 *)(iVar2 + iVar3 * 4);
  *(undefined4 *)(iVar2 + iVar3 * 4) = 0;
  return uVar1;
}
