// 功能：隐藏设备 latency limit：移除内部 latency limit 请求并释放其内存，清空约束指针。
// 名称：__dev_pm_qos_hide_latency_limit
// 地址：0xc05897e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dev_pm_qos_hide_latency_limit(int param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(param_1 + 0xc4);
  if (uVar1 == 0) {
    return;
  }
  if (0xfffff000 < uVar1) {
    return;
  }
  iVar2 = *(int *)(uVar1 + 0x44);
  if (iVar2 == 0) {
    return;
  }
  *(undefined4 *)(uVar1 + 0x44) = 0;
  __dev_pm_qos_remove_request(iVar2);
  kfree(iVar2);
  return;
}
