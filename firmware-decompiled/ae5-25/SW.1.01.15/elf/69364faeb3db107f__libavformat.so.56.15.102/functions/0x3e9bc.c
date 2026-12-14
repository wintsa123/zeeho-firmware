// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d5a8，读写参数对象字段，返回处理结果。
// 名称：FUN_0003e9bc
// 地址：0x3e9bc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e9bc(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  FUN_0002d5a8(iVar1 + 4);
  FUN_0002d5a8(iVar1 + 8);
  *(undefined8 *)(iVar1 + 0x16a8) = 0;
  *(undefined4 *)(iVar1 + 0x16bc) = 4;
  return 0;
}
