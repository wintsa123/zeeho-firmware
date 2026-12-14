// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::replace、FUN_414d7bdc，操作全局量 DAT_4167f4bc。
// 名称：FUN_415642d8
// 地址：0x415642d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415642d8(QString *param_1)

{
  undefined *local_c;

  local_c = &DAT_4167f4bc;
  QString::replace(param_1,0x25,&local_c,1,param_1);
  FUN_414d7bdc(&local_c);
  return;
}
