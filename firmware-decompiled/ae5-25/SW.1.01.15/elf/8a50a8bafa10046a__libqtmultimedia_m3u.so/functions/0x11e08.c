// 功能：功能未能确认；可见对 QUrl::QUrl、QListData::append 的调用。
// 名称：FUN_00011e08
// 地址：0x11e08
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

void FUN_00011e08(undefined4 *param_1,QUrl *param_2,undefined4 param_3)

{
  QUrl *this;
  undefined4 *puVar1;
  QUrl *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if (*(uint *)*param_1 < 2) {
    QUrl::QUrl((QUrl *)&local_14,param_2);
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = local_14;
  }
  else {
    this = (QUrl *)FUN_00011d6a(param_1,0x7fffffff,1,*(uint *)*param_1,param_1);
    QUrl::QUrl(this,param_2);
  }
  return;
}
