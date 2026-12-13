// 功能：构造 QRegion 对象。
// 名称：QRegion
// 地址：0x41b9f5e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::QRegion(int, int, int, int, QRegion::RegionType) */

QRegion * __thiscall
QRegion::QRegion(QRegion *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_6)

{
  undefined4 local_24;
  int local_20;
  int iStack_1c;
  int local_18;
  int local_14;

  local_18 = param_1 + param_3 + -1;
  local_14 = param_2 + param_4 + -1;
  local_20 = param_1;
  iStack_1c = param_2;
  QRegion((QRegion *)&local_24,&local_20,param_6);
  FUN_41aefe48(local_24);
  *(undefined4 *)this = local_24;
  ~QRegion((QRegion *)&local_24);
  return this;
}
