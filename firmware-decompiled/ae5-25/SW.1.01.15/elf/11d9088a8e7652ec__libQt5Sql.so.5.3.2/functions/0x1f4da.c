// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001f4a6、QVariant::~QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f4da
// 地址：0x1f4da
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001f4da(int param_1)

{
  do {
    FUN_0001f4a6(param_1 + 0xc);
    QVariant::~QVariant((QVariant *)(param_1 + 0x10));
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0001f4da();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
