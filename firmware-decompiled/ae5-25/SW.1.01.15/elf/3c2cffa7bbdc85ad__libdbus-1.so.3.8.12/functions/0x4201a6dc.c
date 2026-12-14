// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202a078、FUN_4201a5b8、FUN_42019408，包含循环遍历，读写参数对象字段。
// 名称：FUN_4201a6dc
// 地址：0x4201a6dc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201a6dc(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x28);
  while ((0 < iVar1 && (iVar1 = FUN_4202a078(*(undefined4 *)(param_1 + 0x34)), iVar1 != 0))) {
    FUN_4201a5b8(param_1,0,7,0xffffffff);
    iVar1 = *(int *)(param_1 + 0x28);
  }
  FUN_42019408(param_1);
  return;
}
