// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017224，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017770
// 地址：0x17770
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00017770(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x19c);
  if (*(int *)(iVar1 + 0x1c) == 0) {
    FUN_00017224(iVar1 + 0x20,0x40,0,param_2);
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 1;
  }
  return;
}
