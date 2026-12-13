// 功能：VehicleSignalModuleImpl：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x40be8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModuleImpl::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
VehicleSignalModuleImpl::qt_metacall
          (VehicleSignalModuleImpl *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 0x12) {
        FUN_00040920(this,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 0x12) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -0x12;
  }
  return iVar1;
}
