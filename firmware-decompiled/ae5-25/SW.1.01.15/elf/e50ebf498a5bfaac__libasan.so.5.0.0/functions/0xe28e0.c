// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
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
