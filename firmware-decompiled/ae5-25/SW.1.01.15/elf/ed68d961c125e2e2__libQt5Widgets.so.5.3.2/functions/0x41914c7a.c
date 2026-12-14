// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QPlainTextEdit::mouseMoveEvent、FUN_4187399e、FUN_41917798、QRect::contains、QBasicTimer::start，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mouseMoveEvent
// 地址：0x41914c7a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::mouseMoveEvent(QMouseEvent*) */

void __thiscall QPlainTextEdit::mouseMoveEvent(QPlainTextEdit *this,QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  iVar2 = *(int *)(this + 4);
  *(byte *)(iVar2 + 0x1a8) = *(byte *)(iVar2 + 0x1a8) & 0xf7;
  FUN_4187399e(auStack_30,param_1 + 0x14);
  FUN_41917798(iVar2,param_1);
  if (*(int *)(param_1 + 0x30) << 0x1f < 0) {
    iVar1 = *(int *)(*(int *)(iVar2 + 0x150) + 0x14);
    local_20 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    local_28 = 0;
    uStack_24 = 0;
    iVar1 = QRect::contains((QPoint *)&local_28,SUB41(auStack_30,0));
    if (iVar1 == 0) {
      if (*(int *)(iVar2 + 0x194) == 0) {
        QBasicTimer::start(iVar2 + 0x194,(QObject *)0x64);
      }
    }
    else {
      QBasicTimer::stop();
    }
  }
  return;
}
