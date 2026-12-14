// 功能：异步 ablkcipher 解密包装：整理 IV、源与目的参数并调用底层算法的 decrypt 回调（+0xb4）。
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
