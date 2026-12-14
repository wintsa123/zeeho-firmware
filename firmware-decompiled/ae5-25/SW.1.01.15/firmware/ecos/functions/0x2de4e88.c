// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f906，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de4e88
// 地址：0x2de4e88
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de4e88(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02d7f906(param_2);
  if (iVar1 == 1) {
    *(undefined4 *)(iVar2 + 0x24) = param_2;
    *(uint *)(iVar2 + -0x8c) = *(uint *)(iVar2 + -0x8c) | 0x11;
  }
  return 0;
}
