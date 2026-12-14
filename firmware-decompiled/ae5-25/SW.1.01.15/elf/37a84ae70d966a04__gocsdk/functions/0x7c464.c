// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c434，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007c464
// 地址：0x7c464
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007c464(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 8);
  iVar1 = FUN_0007c434();
  return iVar2 - iVar1;
}
