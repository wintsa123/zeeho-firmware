// 功能：实现 curveShape：处理相关业务逻辑；调用 QTimeLine::curveShape、QEasingCurve::type，按多分支选择处理路径，返回处理结果。
// 名称：curveShape
// 地址：0x41514218
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::curveShape() const */

undefined4 __thiscall QTimeLine::curveShape(QTimeLine *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QEasingCurve::type((QEasingCurve *)(*(int *)(this + 4) + 0x50));
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    switch(iVar1) {
    case 0x29:
      uVar2 = 0;
      break;
    case 0x2a:
      uVar2 = 1;
      break;
    case 0x2b:
      uVar2 = 4;
      break;
    case 0x2c:
      uVar2 = 5;
      break;
    default:
      uVar2 = 2;
    }
  }
  return uVar2;
}
