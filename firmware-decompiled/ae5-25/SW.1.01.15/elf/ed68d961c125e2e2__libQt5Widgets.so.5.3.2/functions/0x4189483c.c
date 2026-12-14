// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::close_helper，读写参数对象字段。
// 名称：FUN_4189483c
// 地址：0x4189483c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189483c(int param_1,int param_2)

{
  byte bVar1;

  bVar1 = QWidgetPrivate::close_helper(*(QWidgetPrivate **)(*(int *)(param_1 + 0x14) + 4),2);
  *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfb | (bVar1 & 1) << 2;
  return;
}
