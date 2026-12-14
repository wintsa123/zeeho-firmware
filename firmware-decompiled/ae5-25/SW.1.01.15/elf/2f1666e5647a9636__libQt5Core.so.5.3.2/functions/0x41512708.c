// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::insert。
// 名称：FUN_41512708
// 地址：0x41512708
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41512708(QString *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  QString::insert(param_1,0,(QChar *)(iVar1 + *(int *)(iVar1 + 0xc)),*(int *)(iVar1 + 4));
  return;
}
