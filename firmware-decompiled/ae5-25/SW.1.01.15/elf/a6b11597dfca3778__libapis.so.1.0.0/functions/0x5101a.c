// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x5101a
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiStaInfo>::append(WifiControl::WifiStaInfo const&) */

void __thiscall
QList<WifiControl::WifiStaInfo>::append(QList<WifiControl::WifiStaInfo> *this,WifiStaInfo *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::append();
    FUN_000504e4(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0x7fffffff,1);
    FUN_000504e4(uVar1,param_1);
  }
  return;
}
