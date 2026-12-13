// 功能：将调用转交给 mutex_unlock。
// 名称：unlock_device_hotplug
// 地址：0xc0583c20
// 组件：Linux
// 反编译器：Ghidra 12.2

void unlock_device_hotplug(void)

{
  mutex_unlock(&DAT_c0821520);
  return;
}
