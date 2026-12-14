// 功能：异步 ablkcipher 加密包装：把请求参数整理到临时结构并转发到底层算法的 encrypt 回调（+0xb0）。
// 名称：async_encrypt
// 地址：0xc0507654
// 组件：Linux
// 反编译器：Ghidra 12.2

void async_encrypt(int param_1)

{
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iStack_1c = *(int *)(param_1 + 0x10);
  uStack_18 = *(undefined4 *)(param_1 + 0x1c);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  (**(code **)(*(int *)(iStack_1c + 0x20) + 0xb0))
            (&iStack_1c,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x20),
             *(undefined4 *)(param_1 + 0x18));
  return;
}
