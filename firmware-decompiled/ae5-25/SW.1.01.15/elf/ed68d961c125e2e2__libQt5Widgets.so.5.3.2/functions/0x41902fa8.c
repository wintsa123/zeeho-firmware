// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOption::init，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41902fa8
// 地址：0x41902fa8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41902fa8(QWidget *param_1,QStyleOption *param_2)

{
  QStyleOption::init(param_2,param_1);
  if (*(int *)(param_1 + 0x18) == 1) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x80;
  }
  return;
}
