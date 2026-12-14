// 功能：实现 beginGroup：处理相关业务逻辑；调用 QSettings::beginGroup、FUN_4156b390、FUN_414d5462、FUN_4156daac、FUN_414d7bdc，读写参数对象字段，返回处理结果。
// 名称：beginGroup
// 地址：0x4156dafe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::beginGroup(QString const&) */

void QSettings::beginGroup(QString *param_1)

{
  undefined4 uVar1;
  QString *local_20;
  QString *local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uVar1 = *(undefined4 *)(param_1 + 4);
  local_20 = param_1;
  FUN_4156b390(&local_20);
  local_1c = local_20;
  FUN_414d5462();
  local_18 = 0xffffffff;
  uStack_14 = 0xffffffff;
  FUN_4156daac(uVar1,&local_1c);
  FUN_414d7bdc(&local_1c);
  FUN_414d7bdc(&local_20);
  return;
}
