// 功能：DisplayControlPrivate::secondDisplayMode()：调用底层虚函数（vtable+200，第二参数 1）查询副屏显示源并转换为 Qt 显示模式，失败返回 9。
// 名称：secondDisplayMode
// 地址：0x3ad78
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::secondDisplayMode() const */

undefined4 __thiscall DisplayControlPrivate::secondDisplayMode(DisplayControlPrivate *this)

{
  int iVar1;
  undefined4 uVar2;
  QDebug *pQVar3;
  uint local_2c;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_2c = 0;
  iVar1 = (**(code **)(**(int **)(this + 8) + 200))(*(int **)(this + 8),&local_2c,1);
  if (iVar1 == 0) {
    uVar2 = videoSourceFromDisplayToQt(this,local_2c);
  }
  else {
    local_24 = 1;
    uStack_20 = 0xa0;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "DisplayControl::DisplayMode DisplayControlPrivate::secondDisplayMode() const";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[DisplayControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"secondDisplayMode");
    QDebug::operator<<(pQVar3,iVar1);
    QDebug::~QDebug(aQStack_28);
    uVar2 = 9;
  }
  return uVar2;
}
