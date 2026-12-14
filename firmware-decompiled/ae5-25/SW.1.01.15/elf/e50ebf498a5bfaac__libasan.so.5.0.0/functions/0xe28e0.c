// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2818，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e28e0
// 地址：0xe28e0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e28e0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(int *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_000e2818();
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}
