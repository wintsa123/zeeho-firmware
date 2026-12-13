// 功能：QList：移除 At。
// 名称：removeAt
// 地址：0x5188c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiStaInfo>::removeAt(int) */

void __thiscall
QList<WifiControl::WifiStaInfo>::removeAt(QList<WifiControl::WifiStaInfo> *this,int param_1)

{
  WifiStaInfo *this_00;

  if ((param_1 < 0) || (*(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8) <= param_1)) {
    return;
  }
  detach(this);
  this_00 = *(WifiStaInfo **)(*(int *)this + (*(int *)(*(int *)this + 8) + param_1) * 4 + 0x10);
  if (this_00 != (WifiStaInfo *)0x0) {
    WifiControl::WifiStaInfo::~WifiStaInfo(this_00);
    operator_delete(this_00);
  }
  QListData::remove((int)this);
  return;
}
