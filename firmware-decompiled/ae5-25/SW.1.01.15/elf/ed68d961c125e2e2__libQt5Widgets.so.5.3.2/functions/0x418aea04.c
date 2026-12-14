// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418a8dfc、FUN_418a8e74、FUN_418ac54c、QFont::resolve、FUN_418739be，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418aea04
// 地址：0x418aea04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418aea04(undefined4 param_1,QObject *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 auStack_58 [68];

  uVar2 = FUN_418a8dfc(param_2);
  uVar4 = FUN_418a8e74();
  FUN_418ac54c(auStack_58,param_1,uVar2,0,(uint)uVar4 | 0x80000001,(int)((ulonglong)uVar4 >> 0x20));
  QFont::resolve((QFont *)&local_6c);
  if ((((-1 < *(int *)(*(int *)(param_2 + 0x14) + 8) << 0x1f) ||
       (iVar3 = FUN_418739be(param_2,0x50), iVar3 != 0)) &&
      (iVar3 = FUN_418a9d0c(param_2), iVar3 != 0)) &&
     (iVar3 = FUN_4188a9ce(*(undefined4 *)(*(int *)(param_2 + 4) + 8)), iVar3 != 0)) {
    QFont::resolve((QFont *)&local_64);
    uVar1 = local_60;
    uVar2 = local_64;
    local_64 = local_6c;
    local_6c = uVar2;
    local_60 = local_68;
    local_68 = uVar1;
    QFont::~QFont((QFont *)&local_64);
  }
  iVar3 = QFont::operator==((QFont *)(*(int *)(param_2 + 0x14) + 0x28),(QFont *)&local_6c);
  if (iVar3 == 0) {
    QFont::operator=((QFont *)(*(int *)(param_2 + 0x14) + 0x28),(QFont *)&local_6c);
    QEvent::QEvent((QEvent *)&local_64,0x61);
    QCoreApplication::sendEvent(param_2,(QEvent *)&local_64);
    QEvent::~QEvent((QEvent *)&local_64);
  }
  QFont::~QFont((QFont *)&local_6c);
  FUN_418b80d8(auStack_58);
  return;
}
