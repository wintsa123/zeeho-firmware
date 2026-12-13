// 功能：功能未能确认；函数体调用了 FUN_4202c598、FUN_42026744。
// 名称：FUN_42021850
// 地址：0x42021850
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42021850(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x54) == 0) {
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x70);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x44);
  }
  FUN_4202c598(param_1 + 0x54,param_2);
  FUN_42026744(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 0x58));
  FUN_420267c0(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 0x78));
  return;
}
