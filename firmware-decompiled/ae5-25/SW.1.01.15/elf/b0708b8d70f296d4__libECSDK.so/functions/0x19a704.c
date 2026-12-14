// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019a704
// 地址：0x19a704
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019a704(int param_1,undefined1 param_2)

{
  int iVar1;

  if ((param_1 != 0) &&
     ((iVar1 = *(int *)(param_1 + 0x7c), iVar1 != 0 ||
      (iVar1 = *(int *)(param_1 + 0x78), iVar1 != 0)))) {
    *(undefined1 *)(iVar1 + 0xc4) = param_2;
  }
  return;
}
