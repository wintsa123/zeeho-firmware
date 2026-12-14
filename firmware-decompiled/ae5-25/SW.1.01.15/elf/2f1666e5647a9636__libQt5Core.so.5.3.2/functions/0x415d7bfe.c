// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d139c、FUN_415d16b6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415d7bfe
// 地址：0x415d7bfe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415d7bfe(int param_1)

{
  ushort uVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x4c) == -1) {
    if (*(int *)(param_1 + 0x44) < *(int *)(*(int *)(param_1 + 0x40) + 4)) {
      uVar1 = FUN_415d139c(*(int *)(param_1 + 0x40));
      uVar2 = (uint)uVar1;
    }
    else {
      uVar2 = FUN_415d16b6();
      if (uVar2 != 0) {
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
      }
    }
  }
  else {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x4c) * 4);
  }
  return uVar2;
}
