// 功能：功能未能确认；函数体调用了 FUN_0006ab7c。
// 名称：FUN_0006aba4
// 地址：0x6aba4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006aba4(int param_1)

{
  if (*(int *)(param_1 + 0x284) == 0) {
    return;
  }
  FUN_0006ab7c(param_1,-*(int *)(*(int *)(param_1 + 0x278) + *(int *)(param_1 + 0x280) * 4),
               *(undefined4 *)(*(int *)(param_1 + 0x27c) + *(int *)(param_1 + 0x280) * 4));
  return;
}
