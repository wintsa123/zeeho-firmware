// 功能：QPainter：绘制 文本。
// 名称：drawText
// 地址：0x41b8ccb4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawText(QRect const&, int, QString const&, QRect*) */

void __thiscall
QPainter::drawText(QPainter *this,QRect *param_1,int param_2,QString *param_3,QRect *param_4)

{
  QPen *this_00;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];

  iVar3 = *(int *)this;
  if ((*(int *)(iVar3 + 0x58) != 0) && (*(int *)(*(int *)param_3 + 4) != 0)) {
    this_00 = (QPen *)pen(this);
    iVar1 = QPen::style(this_00);
    if (iVar1 != 0) {
      if (*(int *)(iVar3 + 0x60) == 0) {
        FUN_41b88ca8(iVar3,*(undefined4 *)(iVar3 + 8));
      }
      iVar3 = *(int *)(iVar3 + 8);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar2 = &local_48;
      local_48 = 0;
      FUN_41afc2d0(auStack_38,param_1);
      if (param_4 == (QRect *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      FUN_41b8a270(iVar3 + 0x10,auStack_38,param_2,0,param_3,puVar2,0,0,0,this);
      if (param_4 != (QRect *)0x0) {
        QRectF::toAlignedRect();
        *(undefined4 *)param_4 = local_58;
        *(undefined4 *)(param_4 + 4) = uStack_54;
        *(undefined4 *)(param_4 + 8) = uStack_50;
        *(undefined4 *)(param_4 + 0xc) = uStack_4c;
      }
    }
  }
  return;
}
