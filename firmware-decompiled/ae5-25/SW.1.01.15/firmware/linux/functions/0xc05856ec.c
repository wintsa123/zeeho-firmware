// 功能：判断驱动是否允许异步探测：读取所属模块的 async_probe 标志位。
// 名称：driver_allows_async_probing.part.0
// 地址：0xc05856ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 driver_allows_async_probing_part_0(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 0xb8);
  }
  return uVar1;
}
