// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173774，读写参数对象字段。
// 名称：FUN_0018da40
// 地址：0x18da40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018da40(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_1 + param_3 * 8;
  FUN_00173774();
  FUN_00173774(param_1 + 8,param_2 + 8,param_3,0x10);
  FUN_00173774(iVar1,param_2 + 0x80,param_3,0x10);
  FUN_00173774(iVar1 + 8,param_2 + 0x88,param_3,0x10);
  return;
}
