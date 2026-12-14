// 功能：实现 elidedText：处理相关业务逻辑；调用 QFontMetrics::elidedText、FUN_41ad6a76、QString::indexOf、QString::mid、size，操作全局量 LAB_41b135e4，根据条件分支处理，包含循环遍历。
// 名称：elidedText
// 地址：0x41b13550
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::elidedText(QString const&, Qt::TextElideMode, int, int) const */

undefined4 *
QFontMetrics::elidedText
          (undefined4 *param_1,QString *param_2,int *param_3,undefined4 param_4,int param_5,
          uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iStack_28dc;
  undefined4 *local_28d8 [2];
  int local_28d0 [2603];

  iStack_28dc = *param_3;
  FUN_41ad6a76();
  if ((param_6 & 0x80000) == 0) {
    iVar1 = QString::indexOf((QString *)&iStack_28dc,0x9c,0,1);
    while (-1 < iVar1) {
      QString::mid((int)local_28d8,(int)&iStack_28dc);
      uVar2 = 0;
      uVar3 = 0;
      size((int)local_28d0,param_2,param_6,(int *)local_28d8);
      if (local_28d0[0] <= param_5) {
        *param_1 = local_28d8[0];
        local_28d8[0] = &QArrayData::shared_null;
        FUN_41ad6ade((QFont *)local_28d8);
        goto LAB_41b135e4;
      }
      iVar1 = QString::indexOf((QString *)&iStack_28dc,0x9c,iVar1 + 1,1,uVar2,uVar3);
      FUN_41ad6ade((QFont *)local_28d8);
    }
    QString::mid((int)local_28d0,(int)&iStack_28dc);
    iVar1 = local_28d0[0];
    local_28d0[0] = iStack_28dc;
    iStack_28dc = iVar1;
    FUN_41ad6ade((QStackTextEngine *)local_28d0);
  }
  QFont::QFont((QFont *)local_28d8,*(QFontPrivate **)param_2);
  QStackTextEngine::QStackTextEngine
            ((QStackTextEngine *)local_28d0,(QString *)&iStack_28dc,(QFont *)local_28d8);
  QFont::~QFont((QFont *)local_28d8);
  local_28d8[0] = (undefined4 *)(param_5 << 6);
  QTextEngine::elidedText
            (param_1,(QStackTextEngine *)local_28d0,param_4,(QFont *)local_28d8,param_6,0,0xffffffff
            );
  FUN_41b137ec((QStackTextEngine *)local_28d0);
LAB_41b135e4:
  FUN_41ad6ade((QString *)&iStack_28dc);
  return param_1;
}
