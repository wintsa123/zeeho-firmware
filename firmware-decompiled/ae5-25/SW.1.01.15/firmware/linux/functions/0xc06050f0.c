// 功能：释放 hid_device：关闭并释放报告描述，清空设备指针并 kfree 设备结构。
// 名称：hid_device_release
// 地址：0xc06050f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_device_release(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_1 + -0xc88);
  hid_close_report(puVar1);
  kfree(*puVar1);
  kfree(puVar1);
  return;
}
