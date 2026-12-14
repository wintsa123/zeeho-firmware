// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xab4、0x248。
// 名称：FUN_00015ee4
// 地址：0x15ee4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00015ee4(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_1 + param_2 * 4;
  if (0 < *(int *)(iVar1 + 0xab4) - param_3) {
    *(int *)(iVar1 + 0xab4) = param_3;
  }
  if (0 < *(int *)(param_1 + 0x248) - param_3) {
    *(int *)(param_1 + 0x248) = param_3;
  }
  return;
}
