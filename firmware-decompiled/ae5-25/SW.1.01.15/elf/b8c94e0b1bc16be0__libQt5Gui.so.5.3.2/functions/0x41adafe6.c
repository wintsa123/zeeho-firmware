// 功能：构造 QPlatformDragQtResponse 对象。
// 名称：QPlatformDragQtResponse
// 地址：0x41adafe6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDragQtResponse::QPlatformDragQtResponse(bool, Qt::DropAction, QRect) */

QPlatformDragQtResponse * __thiscall
QPlatformDragQtResponse::QPlatformDragQtResponse
          (QPlatformDragQtResponse *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  QPlatformDropQtResponse::QPlatformDropQtResponse();
  *(undefined4 *)(this + 8) = param_4;
  *(undefined4 *)(this + 0xc) = param_5;
  *(undefined4 *)(this + 0x10) = param_6;
  *(undefined4 *)(this + 0x14) = param_7;
  return this;
}
