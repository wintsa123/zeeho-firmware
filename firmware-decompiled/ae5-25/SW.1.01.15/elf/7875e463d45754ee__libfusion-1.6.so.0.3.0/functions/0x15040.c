// 功能：实现 fusion_object_set_lock：执行同步、等待或加解锁操作；操作全局量 LAB_00013138，读写参数对象字段。
// 名称：fusion_object_set_lock
// 地址：0x15040
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_object_set_lock(int param_1)

{
  (*(code *)&LAB_00013138)(*(undefined4 *)(param_1 + 0x80));
  return;
}
