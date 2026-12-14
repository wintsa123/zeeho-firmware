// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QRadioButton::mouseMoveEvent、FUN_418739be、FUN_4187385a、QWidget::update、QAbstractButton::mouseMoveEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mouseMoveEvent
// 地址：0x418f14c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadioButton::mouseMoveEvent(QMouseEvent*) */

void __thiscall QRadioButton::mouseMoveEvent(QRadioButton *this,QMouseEvent *param_1)

{
  int iVar1;
  QRadioButton *pQVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  QRadioButton *local_20;
  QMouseEvent *pQStack_1c;

  iVar4 = *(int *)(this + 4);
  local_20 = this;
  pQStack_1c = param_1;
  iVar1 = FUN_418739be(this,0x4a);
  if (iVar1 != 0) {
    iVar1 = FUN_418739be(this,1);
    uVar3 = 0;
    if (iVar1 != 0) {
      pcVar5 = *(code **)(*(int *)this + 200);
      pQVar2 = (QRadioButton *)FUN_4187385a(*(undefined4 *)(param_1 + 0x14));
      pQStack_1c = (QMouseEvent *)FUN_4187385a(*(undefined4 *)(param_1 + 0x18));
      local_20 = pQVar2;
      uVar3 = (*pcVar5)(this,&local_20);
    }
    if ((*(byte *)(iVar4 + 0x134) & 1) != uVar3) {
      QWidget::update((QWidget *)this);
      *(byte *)(iVar4 + 0x134) = *(byte *)(iVar4 + 0x134) & 0xfe | (byte)uVar3 & 1;
    }
  }
  QAbstractButton::mouseMoveEvent((QMouseEvent *)this);
  return;
}
