// 功能：QFunnyPlayerControl：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x18e94
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QFunnyPlayerControl::qt_metacall
          (QFunnyPlayerControl *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  iVar1 = QMediaPlayerControl::qt_metacall();
  if ((-1 < iVar1) && ((param_2 == 0 || (param_2 == 0xc)))) {
    if (iVar1 < 0xd) {
      FUN_00018cec(this,param_2,iVar1,param_4,uVar2);
    }
    iVar1 = iVar1 + -0xd;
  }
  return iVar1;
}
