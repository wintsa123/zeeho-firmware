// 功能：内部函数：作为内部辅助例程执行数据处理；调用 close、ffurl_close，读写参数对象字段，返回处理结果。
// 名称：FUN_000320c8
// 地址：0x320c8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000320c8(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 8);
  close(*piVar1);
  ffurl_close(piVar1[6]);
  return 0;
}
