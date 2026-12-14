// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c7b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009cbf2
// 地址：0x9cbf2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009cbf2(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 4);
  if ((*(int *)(puVar2[1] + 0xc) != 0) && (puVar2[2] != 0)) {
    *puVar2 = 2;
  }
  uVar1 = FUN_0009c7b0(puVar2[1]);
  return uVar1;
}
