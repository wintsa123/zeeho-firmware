// 功能：实现 adjustUnderlines：处理相关业务逻辑；调用 QTextEngine::adjustUnderlines、QPen::setWidthF，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：adjustUnderlines
// 地址：0x41b18b0e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::adjustUnderlines(QList<QTextEngine::ItemDecoration>::iterator,
   QList<QTextEngine::ItemDecoration>::iterator, float, float) */

void __thiscall
QTextEngine::adjustUnderlines
          (undefined4 param_1,float param_2,undefined4 param_3,undefined4 *param_4,
          undefined4 *param_5)

{
  int iVar1;
  int *piVar2;

  for (piVar2 = (int *)*param_4; (int *)*param_5 != piVar2; piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    *(undefined4 *)(iVar1 + 8) = param_1;
    QPen::setWidthF((QPen *)(iVar1 + 0xc),param_2);
  }
  return;
}
