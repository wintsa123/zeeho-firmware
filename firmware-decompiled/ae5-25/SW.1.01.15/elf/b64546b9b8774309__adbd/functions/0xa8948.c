// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a8948
// 地址：0xa8948
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8948(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x20);
    if (*(int *)(iVar2 + 8) != 0) {
      FUN_0002a054(*(undefined4 *)(iVar2 + 8));
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
      FUN_0002a054(*(undefined4 *)(iVar2 + 0x14));
    }
    FUN_0002a054(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    uVar1 = 1;
  }
  return uVar1;
}
