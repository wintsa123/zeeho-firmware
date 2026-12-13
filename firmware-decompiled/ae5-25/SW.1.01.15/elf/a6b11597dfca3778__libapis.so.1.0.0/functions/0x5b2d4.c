// 功能：WifiControl：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x5b2d4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
WifiControl::qt_metacall(WifiControl *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 0xb) {
        FUN_0005b0c8(this,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 0xb) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -0xb;
  }
  return iVar1;
}
