// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000282ac，根据条件分支处理，读写参数对象字段，反编译提示：通过 param_1 + 0x10 处的函数指针间接调用。
// 名称：FUN_000282e4
// 地址：0x282e4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000282e4(uint param_1,uint param_2)

{
  int iVar1;
  uint local_18;
  uint local_14;

  local_18 = param_1;
  local_14 = param_2;
  (**(code **)(param_1 + 0x10))(param_2,&local_18);
  iVar1 = FUN_000282ac(param_1,(1 << (*(uint *)(param_1 + 0xc) & 0xff)) - 1U & local_18,param_2);
  if (iVar1 == -1) {
    FUN_000282ac(param_1,(1 << (*(uint *)(param_1 + 0xc) & 0xff)) - 1U & local_14,param_2);
  }
  return;
}
