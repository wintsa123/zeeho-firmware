// 功能：功能未能确认；可见对 QListData::prepend、detach_helper_grow 的调用。
// 名称：prepend
// 地址：0x50fc0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiStaInfo>::prepend(WifiControl::WifiStaInfo const&) */

void __thiscall
QList<WifiControl::WifiStaInfo>::prepend(QList<WifiControl::WifiStaInfo> *this,WifiStaInfo *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::prepend();
    FUN_000504e4(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0,1);
    FUN_000504e4(uVar1,param_1);
  }
  return;
}
