// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000941e8、FUN_000a8b30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008f8f0
// 地址：0x8f8f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f8f0(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0x20;
  }
  iVar1 = FUN_000941e8(0);
  if (iVar1 == 0) {
    return 0x21;
  }
  FUN_000a8b30(iVar1,0x54c);
  *param_1 = iVar1;
  return 0;
}
