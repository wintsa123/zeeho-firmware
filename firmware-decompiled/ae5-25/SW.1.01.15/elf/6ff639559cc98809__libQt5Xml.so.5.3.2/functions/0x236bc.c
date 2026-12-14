// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002275c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000236bc
// 地址：0x236bc
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000236bc(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 0x2a8) == 0x100) {
    FUN_0002275c(param_1 + 0x2a4,param_1 + 0xa4,param_1 + 0x2a8,param_1 + 0x2ac,param_4);
  }
  iVar1 = *(int *)(param_1 + 0x2a8);
  *(int *)(param_1 + 0x2a8) = iVar1 + 1;
  *(undefined2 *)(param_1 + iVar1 * 2 + 0xa4) = param_2;
  return;
}
