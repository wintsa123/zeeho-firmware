// 功能：功能未能确认；可见函数指针操作。
// 名称：async_decrypt
// 地址：0xc050767c
// 组件：Linux
// 反编译器：Ghidra 12.2

void async_decrypt(int param_1)

{
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iStack_1c = *(int *)(param_1 + 0x10);
  uStack_18 = *(undefined4 *)(param_1 + 0x1c);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  (**(code **)(*(int *)(iStack_1c + 0x20) + 0xb4))
            (&iStack_1c,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x20),
             *(undefined4 *)(param_1 + 0x18));
  return;
}
