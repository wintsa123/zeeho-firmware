// 功能：Api_VeData：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x21400
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
Api_VeData::qt_metacall(Api_VeData *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 0x1b) {
        FUN_0002116c(this,iVar1,param_4);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 0x1b) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -0x1b;
  }
  return iVar1;
}
