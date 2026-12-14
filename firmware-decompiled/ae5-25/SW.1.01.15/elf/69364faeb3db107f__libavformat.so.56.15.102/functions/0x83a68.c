// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ad56c，读写参数对象字段，返回处理结果。
// 名称：FUN_00083a68
// 地址：0x83a68
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00083a68(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int extraout_r1;
  int iVar1;

  iVar1 = param_1 + param_2;
  FUN_000ad56c((uint)*(byte *)(iVar1 + 1) + (uint)*(byte *)(param_1 + param_2) +
               (uint)*(byte *)(iVar1 + 2) + (uint)*(byte *)(iVar1 + 3),param_3);
  return extraout_r1 + param_4;
}
