// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QCommandLinkButton::minimumSizeHint、FUN_418ce290、QAbstractButton::icon、QAbstractButton::iconSize、QIcon::actualSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：minimumSizeHint
// 地址：0x418ce3b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLinkButton::minimumSizeHint() const */

void QCommandLinkButton::minimumSizeHint(void)

{
  int in_r0;
  int *in_r1;
  int iVar1;
  QIcon aQStack_2c [4];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [4];
  int local_1c;

  iVar1 = in_r1[1];
  (**(code **)(*in_r1 + 0x38))();
  iVar1 = FUN_418ce290(iVar1);
  QAbstractButton::icon();
  QAbstractButton::iconSize();
  QIcon::actualSize(auStack_20,aQStack_2c,auStack_28,0,1);
  if (iVar1 < local_1c) {
    iVar1 = local_1c;
  }
  QIcon::~QIcon(aQStack_2c);
  *(int *)(in_r0 + 4) = iVar1 + 10;
  return;
}
