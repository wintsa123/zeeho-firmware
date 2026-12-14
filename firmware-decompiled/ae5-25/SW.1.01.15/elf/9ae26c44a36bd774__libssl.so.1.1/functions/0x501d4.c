// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f074、FUN_000500ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000501d4
// 地址：0x501d4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000501d4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = FUN_0002f074(param_2,&local_c);
  if ((iVar1 == 0) || (iVar1 = FUN_000500ec(param_1,local_c), iVar1 == 0)) {
    return 0;
  }
  *(int *)(*(int *)(param_1 + 0x7c) + 0x278) = iVar1;
  return 1;
}
