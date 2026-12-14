// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007680c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005e0fc
// 地址：0x5e0fc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0005e0fc(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x34);
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x30);
  }
  iVar1 = FUN_0007680c(iVar1);
  return param_2 * *(int *)(iVar1 + 0x18) * 4 + *(int *)(iVar1 + 8);
}
