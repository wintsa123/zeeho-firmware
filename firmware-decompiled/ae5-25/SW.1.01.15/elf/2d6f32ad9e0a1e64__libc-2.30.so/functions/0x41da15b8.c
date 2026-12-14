// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_41da15b8
// 地址：0x41da15b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint * FUN_41da15b8(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = param_3 + -1;
  if (iVar4 < 0) {
    return (uint *)0x0;
  }
  puVar1 = (uint *)(param_1 + param_3 * 4);
  puVar2 = (uint *)(param_2 + param_3 * 4);
  do {
    puVar1 = puVar1 + -1;
    uVar5 = *puVar1;
    iVar4 = iVar4 + -1;
    puVar2 = puVar2 + -1;
    uVar3 = *puVar2;
    if (uVar5 != uVar3) {
      if (uVar5 < uVar3) {
        puVar1 = (uint *)0xffffffff;
      }
      if (uVar3 < uVar5) {
        puVar1 = (uint *)0x1;
      }
      return puVar1;
    }
  } while (iVar4 != -1);
  return (uint *)0x0;
}
