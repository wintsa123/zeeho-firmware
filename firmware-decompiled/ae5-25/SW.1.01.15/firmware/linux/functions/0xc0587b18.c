// 功能：释放 attribute container 的 class device：置位释放标记并 put_device 回收设备对象，最后 kfree。
// 名称：attribute_container_release
// 地址：0xc0587b18
// 组件：Linux
// 反编译器：Ghidra 12.2

void attribute_container_release(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = *param_1;
  kfree(param_1 + -6);
  put_device(uVar1);
  return;
}
