// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30，包含循环遍历，读写参数对象字段。
// 名称：FUN_00079234
// 地址：0x79234
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00079234(int param_1,undefined1 param_2)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)(param_1 + -2);
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while ((undefined2 *)(param_1 + 0x6e) != puVar1);
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined2 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x95) = param_2;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x94) = 0;
  FUN_000a8b30(param_1 + 0x98,0x1d);
  return;
}
