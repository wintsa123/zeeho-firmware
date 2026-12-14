// 功能：实现 event：处理相关业务逻辑；调用 QHeaderView::event、FUN_4187399e、FUN_4192f784、updateSection、QBasicTimer::stop，操作全局量 LAB_4192e25c、LAB_4192e1fc，根据条件分支处理，读写参数对象字段。
// 名称：event
// 地址：0x4192e1e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::event(QEvent*) */

void __thiscall QHeaderView::event(QHeaderView *this,QEvent *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QHeaderView *pQStack_20;
  QEvent *pQStack_1c;

  uVar1 = *(ushort *)(param_1 + 8);
  iVar3 = *(int *)(this + 4);
  pQStack_20 = this;
  pQStack_1c = param_1;
  if (uVar1 == 0x7f) {
    FUN_4187399e(&pQStack_20,param_1 + 0x14);
    iVar2 = FUN_4192f784(this,&pQStack_20);
    *(int *)(iVar3 + 0x2f4) = iVar2;
LAB_4192e25c:
    if (iVar2 != -1) {
      updateSection(this,iVar2);
    }
  }
  else {
    if (uVar1 < 0x80) {
      if (uVar1 == 1) {
        if (*(int *)(param_1 + 0xc) == *(int *)(iVar3 + 0x2d0)) {
          QBasicTimer::stop();
          resizeSections(this);
        }
        goto LAB_4192e1fc;
      }
      if (uVar1 != 0xb) goto LAB_4192e1fc;
    }
    else if (uVar1 != 0x80) {
      if (uVar1 != 0x81) goto LAB_4192e1fc;
      iVar4 = *(int *)(iVar3 + 0x2f4);
      FUN_4187399e(&pQStack_20,param_1 + 0x14);
      iVar2 = FUN_4192f784(this,&pQStack_20);
      *(int *)(iVar3 + 0x2f4) = iVar2;
      if (iVar2 == iVar4) goto LAB_4192e1fc;
      if (iVar4 != -1) {
        updateSection(this,iVar4);
      }
      iVar2 = *(int *)(iVar3 + 0x2f4);
      goto LAB_4192e25c;
    }
    if (*(int *)(iVar3 + 0x2f4) != -1) {
      updateSection(this,*(int *)(iVar3 + 0x2f4));
    }
    *(undefined4 *)(iVar3 + 0x2f4) = 0xffffffff;
  }
LAB_4192e1fc:
  QAbstractItemView::event((QAbstractItemView *)this,param_1);
  return;
}
