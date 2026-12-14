// 功能：释放输入设备对象：销毁 FF 效果与 MT 槽位资源，kfree 设备内存并 module_put 释放模块引用。
// 名称：input_dev_release
// 地址：0xc05e4f40
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_dev_release(int param_1)

{
  int iVar1;

  iVar1 = param_1 + -0x188;
  input_ff_destroy(iVar1);
  input_mt_destroy_slots(iVar1);
  kfree(*(undefined4 *)(param_1 + -0x9c));
  kfree(*(undefined4 *)(param_1 + 0x150));
  kfree(iVar1);
  module_put(0);
  return;
}
