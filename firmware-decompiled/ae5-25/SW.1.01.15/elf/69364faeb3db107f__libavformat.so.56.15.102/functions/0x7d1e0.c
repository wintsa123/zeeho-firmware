// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f080，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007d1e0
// 地址：0x7d1e0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0007d1e0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_0009f080();
  if (-1 < iVar1) {
    *(undefined4 *)(iVar2 + 0x14) = 0;
  }
  return;
}
