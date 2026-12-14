// 功能：实现 setDown：设置、写入或发送数据；调用 QAbstractButton::setDown、FUN_418bee28、QBasicTimer::start、QBasicTimer::stop，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：setDown
// 地址：0x418bef78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::setDown(bool) */

void __thiscall QAbstractButton::setDown(QAbstractButton *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (-((int)((uint)*(byte *)(iVar1 + 0x110) << 0x1b) >> 0x1f) == (uint)param_1) {
    return;
  }
  *(byte *)(iVar1 + 0x110) = *(byte *)(iVar1 + 0x110) & 0xef | param_1 << 4;
  FUN_418bee28(iVar1);
  if ((*(byte *)(iVar1 + 0x110) & 0x14) == 0x14) {
    QBasicTimer::start(iVar1 + 0x118,*(QObject **)(iVar1 + 0x120));
    return;
  }
  QBasicTimer::stop();
  return;
}
