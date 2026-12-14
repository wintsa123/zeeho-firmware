// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d139c、FUN_415d16b6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415d7bc0
// 地址：0x415d7bc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415d7bc0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4c);
  if (iVar3 == -1) {
    if (*(int *)(param_1 + 0x44) < *(int *)(*(int *)(param_1 + 0x40) + 4)) {
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      uVar1 = FUN_415d139c(*(int *)(param_1 + 0x40));
      uVar2 = (uint)uVar1;
    }
    else {
      uVar2 = FUN_415d16b6();
    }
  }
  else if (*(char *)(param_1 + 0x78) == '\0') {
    *(int *)(param_1 + 0x4c) = iVar3 + -1;
    uVar2 = *(uint *)(*(int *)(param_1 + 0x48) + iVar3 * 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
