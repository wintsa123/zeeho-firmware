// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415a7dcc，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_415a7ec4
// 地址：0x415a7ec4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_415a7ec4(QDataStream *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_415a7dcc(param_2);
  QDataStream::operator<<(param_1,iVar1);
  for (iVar1 = 0; iVar2 = FUN_415a7dcc(param_2), iVar1 < iVar2; iVar1 = iVar1 + 1) {
    operator<<(param_1,(QByteArray *)(*param_2 + 0x10 + (*(int *)(*param_2 + 8) + iVar1) * 4));
  }
  return param_1;
}
