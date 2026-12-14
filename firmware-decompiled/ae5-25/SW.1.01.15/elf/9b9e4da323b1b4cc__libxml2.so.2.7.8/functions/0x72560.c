// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00072560
// 地址：0x72560
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00072560(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_2 == 0) {
    uVar2 = 1;
  }
  else {
    iVar4 = *(int *)(param_2 + 0x14);
    uVar2 = 1;
    for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
      if (((*(int *)(*(int *)(param_2 + 0x18) + iVar3 * 0x14) == 0) &&
          (iVar1 = *(int *)(*(int *)(param_2 + 0x18) + iVar3 * 0x14 + 4), -1 < iVar1)) &&
         (iVar1 = FUN_00072560(param_1,*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar1 * 4),param_3
                              ), iVar1 == 0)) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
