// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_0007d3d0
// 地址：0x7d3d0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007d3d0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)(param_1 + -4);
  puVar1 = (undefined4 *)(param_1 + 0x3c);
  puVar2 = (undefined4 *)(param_1 + 0x1c);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (puVar3 != (undefined4 *)(param_1 + 0x1c));
  return;
}
