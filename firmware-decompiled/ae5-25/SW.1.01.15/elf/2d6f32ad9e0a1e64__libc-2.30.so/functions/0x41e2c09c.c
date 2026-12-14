// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41e2c09c
// 地址：0x41e2c09c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e2c09c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = (uint)*(ushort *)(param_1 + 0x57);
  if (uVar3 != 0) {
    iVar1 = uVar3 - 1;
    iVar2 = param_1[0x55] + uVar3 * 0x20;
    do {
      iVar1 = iVar1 + -1;
      if ((*(int *)(iVar2 + -0x20) == 1) &&
         ((uint)((param_2 - *param_1) - *(int *)(iVar2 + -0x18)) < *(uint *)(iVar2 + -0xc))) {
        return 1;
      }
      iVar2 = iVar2 + -0x20;
    } while (iVar1 != -1);
  }
  return 0;
}
