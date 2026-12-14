// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariant::constData、QPen::QPen、QVariant::convert、QPen::~QPen，根据条件分支处理，返回处理结果。
// 名称：FUN_41b25792
// 地址：0x41b25792
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPen * FUN_41b25792(QPen *param_1,int param_2)

{
  int iVar1;
  QPen *pQVar2;
  int iStack_14;

  iStack_14 = param_2;
  iVar1 = QVariant::userType();
  if (iVar1 == 0x4c) {
    pQVar2 = (QPen *)QVariant::constData();
    QPen::QPen(param_1,pQVar2);
  }
  else {
    QPen::QPen((QPen *)&iStack_14);
    iVar1 = QVariant::convert(param_2,(void *)0x4c);
    if (iVar1 == 0) {
      QPen::QPen(param_1);
    }
    else {
      QPen::QPen(param_1,(QPen *)&iStack_14);
    }
    QPen::~QPen((QPen *)&iStack_14);
  }
  return param_1;
}
