// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0013e248、FUN_00034d64、FUN_0013a4e4，读写参数对象字段，返回处理结果。
// 名称：FUN_00034f74
// 地址：0x34f74
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00034f74(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  FUN_0013e248(iVar1);
  FUN_00034d64(iVar1);
  FUN_0013a4e4(iVar1,iVar1 + 0x610);
  return 0;
}
