// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QMovie::isValid、QWidget::style、QWidget::contentsRect、QMovie::currentPixmap，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418dfb32
// 地址：0x418dfb32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dfb32(int param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  QWidget *this;
  int iVar5;
  int local_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  undefined1 auStack_78 [8];
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int iStack_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  QPixmap aQStack_40 [28];

  iVar5 = param_1 + 0x150;
  iVar2 = FUN_4186e0fe(iVar5);
  if (iVar2 != 0) {
    this = *(QWidget **)(param_1 + 4);
    iVar2 = QMovie::isValid();
    if (iVar2 != 0) {
      local_70 = 0;
      local_6c = 0;
      local_68 = 0xffffffff;
      local_64 = 0xffffffff;
      if ((*(byte *)(param_1 + 0x15c) & 1) == 0) {
        piVar3 = (int *)QWidget::style(this);
        pcVar4 = *(code **)(*piVar3 + 0x48);
        QWidget::contentsRect();
        uVar1 = *(undefined2 *)(param_1 + 0x158);
        FUN_4186e0fe(iVar5);
        QMovie::currentPixmap();
        (*pcVar4)(&local_90,piVar3,&local_50,uVar1,aQStack_40);
        local_70 = local_90;
        local_6c = iStack_8c;
        local_68 = iStack_88;
        local_64 = iStack_84;
        QPixmap::~QPixmap(aQStack_40);
        iVar5 = *param_2 + local_70;
        local_64 = local_64 - local_6c;
        local_6c = param_2[1] + local_6c;
        iVar2 = param_2[2] - *param_2;
        if (local_68 - local_70 < iVar2) {
          iVar2 = local_68 - local_70;
        }
        local_68 = iVar2 + iVar5;
        iVar2 = param_2[3] - param_2[1];
        if (local_64 < iVar2) {
          iVar2 = local_64;
        }
        local_64 = iVar2 + local_6c;
        local_70 = iVar5;
      }
      else {
        QWidget::contentsRect();
        local_80 = local_60;
        iStack_7c = iStack_5c;
        FUN_4186e0fe(iVar5);
        QMovie::currentPixmap();
        QPixmap::size();
        FUN_41876a1c(&local_50,&local_80,auStack_78);
        QPixmap::~QPixmap(aQStack_40);
        if (local_48 < local_50) {
          return;
        }
        if (local_44 < local_4c) {
          return;
        }
        iVar2 = (local_58 - local_60) + 1;
        iVar2 = __aeabi_idiv((param_2[2] - *param_2) * iVar2 + iVar2,(local_48 - local_50) + 1);
        iVar5 = (local_54 - iStack_5c) + 1;
        iVar5 = __aeabi_idiv((param_2[3] - param_2[1]) * iVar5 + iVar5,(local_44 - local_4c) + 1);
        local_70 = local_60;
        local_6c = iStack_5c;
        local_68 = local_60 + iVar2 + -1;
        local_64 = iVar5 + iStack_5c + -1;
      }
      QWidget::update(this,(QRect *)&local_70);
    }
  }
  return;
}
