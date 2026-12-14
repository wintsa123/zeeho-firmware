// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fffffff、0xffffffff。
// 名称：FUN_0002e960
// 地址：0x2e960
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e960(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_c;

  uVar1 = *(uint *)((param_3 + 0x3fffffff) * 4 + param_1);
  uVar2 = *(uint *)((param_3 + 0x3fffffff) * 4 + param_2);
  if (uVar1 == uVar2) {
    for (local_c = param_3 + -2; -1 < local_c; local_c = local_c + -1) {
      uVar1 = *(uint *)(local_c * 4 + param_1);
      uVar2 = *(uint *)(local_c * 4 + param_2);
      if (uVar1 != uVar2) {
        if (uVar2 < uVar1) {
          return 1;
        }
        return 0xffffffff;
      }
    }
    uVar3 = 0;
  }
  else if (uVar2 < uVar1) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
