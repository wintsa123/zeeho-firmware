// 功能：功能未能确认；可见调用方 QFileSystemModel::data。
// 名称：FUN_4191c5c0
// 地址：0x4191c5c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4191c5c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_418cd85a(param_3);
  if (iVar1 == 0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    iVar1 = FUN_4191c288(param_2,param_3);
    FUN_4191c0a2(param_1,*(undefined4 *)(iVar1 + 0x18));
  }
  return param_1;
}
