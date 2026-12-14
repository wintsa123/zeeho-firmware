// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、FUN_4198210e，根据条件分支处理。
// 名称：FUN_41982150
// 地址：0x41982150
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41982150(int *param_1,int param_2)

{
  if (param_2 <= (int)((uint *)*param_1)[1]) {
    return;
  }
  if (*(uint *)*param_1 < 2) {
    QListData::realloc((int)param_1);
    return;
  }
  FUN_4198210e();
  return;
}
