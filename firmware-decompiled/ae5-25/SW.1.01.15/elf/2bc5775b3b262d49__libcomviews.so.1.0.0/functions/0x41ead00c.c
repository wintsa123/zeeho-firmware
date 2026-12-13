// 功能：ComDeviceModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41ead00c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceModel::qt_metacast(char const*) */

ComDeviceModel * __thiscall ComDeviceModel::qt_metacast(ComDeviceModel *this,char *param_1)

{
  ComDeviceModel *pCVar1;
  int iVar2;

  pCVar1 = (ComDeviceModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ComDeviceModel");
    if (iVar2 != 0) {
      pCVar1 = (ComDeviceModel *)QAbstractListModel::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
