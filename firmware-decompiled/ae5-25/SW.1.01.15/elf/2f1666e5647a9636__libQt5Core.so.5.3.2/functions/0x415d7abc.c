// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::resize、FUN_414e775e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d7abc
// 地址：0x415d7abc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d7abc(int param_1)

{
  if (*(char *)(param_1 + 0xac) == '\0') {
    QString::resize((QString *)(param_1 + 0x198),0);
    FUN_414e775e((QString *)(param_1 + 0x198),0x100);
    return;
  }
  return;
}
