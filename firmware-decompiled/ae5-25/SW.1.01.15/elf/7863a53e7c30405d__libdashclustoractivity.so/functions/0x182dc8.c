// 功能：InstanceElecConsume：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x182dc8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
InstanceElecConsume::qt_metacall
          (InstanceElecConsume *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 2) {
        FUN_00182d80(this,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 2) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -2;
  }
  return iVar1;
}
