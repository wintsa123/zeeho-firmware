// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：input_ff_destroy
// 地址：0xc05e777c
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_ff_destroy(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc0);
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffdfffff;
  if (iVar1 != 0) {
    if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
      (**(code **)(iVar1 + 0x14))(iVar1);
    }
    kfree(*(undefined4 *)(iVar1 + 0x18));
    kfree(*(undefined4 *)(iVar1 + 0x3c));
    kfree(iVar1);
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  return;
}
