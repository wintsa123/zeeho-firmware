// 功能：实现 charWidth：处理相关业务逻辑；调用 QFontMetrics::charWidth、QChar::script、QString::fromRawData、QFont::QFont、QStackTextEngine::QStackTextEngine，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：charWidth
// 地址：0x41b13410
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::charWidth(QString const&, int) const */

int __thiscall QFontMetrics::charWidth(QFontMetrics *this,QString *param_1,int param_2)

{
  QFontPrivate *this_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  ushort local_28d8 [2];
  undefined4 uStack_28d4;
  int aiStack_28d0 [2];
  QStackTextEngine aQStack_28c8 [4];
  undefined4 *local_28c4;
  int *piStack_28c0;
  undefined4 local_28b4;
  byte local_2874;

  if ((-1 < param_2) && (iVar2 = *(int *)param_1, param_2 <= *(int *)(iVar2 + 4))) {
    local_28d8[0] = *(ushort *)(iVar2 + param_2 * 2 + *(int *)(iVar2 + 0xc));
    iVar2 = QChar::script((uint)local_28d8[0]);
    if (iVar2 != 2) {
      uVar3 = param_2 - 8U & ~((int)(param_2 - 8U) >> 0x1f);
      QString::fromRawData
                ((QChar *)&uStack_28d4,*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc) + uVar3 * 2
                );
      QFont::QFont((QFont *)aiStack_28d0,*(QFontPrivate **)this);
      QStackTextEngine::QStackTextEngine(aQStack_28c8,(QString *)&uStack_28d4,(QFont *)aiStack_28d0)
      ;
      QFont::~QFont((QFont *)aiStack_28d0);
      local_2874 = local_2874 | 1;
      QTextEngine::itemize((QTextEngine *)aQStack_28c8);
      iVar2 = QTextEngine::width((QTextEngine *)aQStack_28c8,param_2 - uVar3,1);
      FUN_41b137ec(aQStack_28c8);
      FUN_41ad6ade((QChar *)&uStack_28d4);
      return iVar2 + 0x20 >> 6;
    }
    iVar2 = QChar::category((uint)local_28d8[0]);
    if (iVar2 != 0) {
      if (((*(byte *)(*(int *)this + 0x38) & 0xe0) == 0x60) &&
         (iVar2 = FUN_41b137c0(local_28d8[0]), iVar2 != 0)) {
        this_00 = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate();
      }
      else {
        this_00 = *(QFontPrivate **)this;
      }
      piVar1 = (int *)QFontPrivate::engineForScript(this_00,2);
      QFontPrivate::alterCharForCapitalization(*(QFontPrivate **)this,(QChar *)local_28d8);
      uStack_28d4 = (**(code **)(*piVar1 + 0x28))(piVar1,local_28d8[0]);
      piStack_28c0 = aiStack_28d0;
      aiStack_28d0[0] = 0;
      local_28b4 = 1;
      local_28c4 = &uStack_28d4;
      (**(code **)(*piVar1 + 0x30))(piVar1);
      return aiStack_28d0[0] + 0x20 >> 6;
    }
  }
  return 0;
}
