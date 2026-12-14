// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0、FUN_0004566e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004f9a6
// 地址：0x4f9a6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f9a6(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002c2a0(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0x16) {
    uVar2 = FUN_0004566e(*(undefined4 *)(*(int *)(param_1 + 0x14) + 8),
                         **(undefined4 **)(param_2 + 4),*(undefined4 *)(*(int *)(param_2 + 4) + 4));
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
