// 功能：实现 remainingTime：处理相关业务逻辑；调用 QEventDispatcherUNIX::remainingTime，操作全局量 LAB_414d34cc，读写参数对象字段，返回处理结果。
// 名称：remainingTime
// 地址：0x415b8b78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::remainingTime(int) */

void QEventDispatcherUNIX::remainingTime(int param_1)

{
  (*(code *)&LAB_414d34cc)(*(int *)(param_1 + 4) + 0x688);
  return;
}
