// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c833e，读写参数对象字段。
// 名称：FUN_001c60de
// 地址：0x1c60de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c60de(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  *(undefined4 **)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 4) = *param_2;
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = FUN_001c833e();
  *(int *)(param_1 + 8) = iVar2 + iVar1 * 0x28;
  return;
}
