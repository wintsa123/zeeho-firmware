// 功能：功能未能确认；可见对 QFontMetrics::QFontMetrics、QFontMetrics::height 的调用。
// 名称：GetTextRect
// 地址：0x113f56
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GetTextRect(QString, QFont, int, int) */

QRect * GetTextRect(QRect *param_1,int *param_2,QFont *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QFontMetrics aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;

  QFontMetrics::QFontMetrics(aQStack_2c,param_3);
  if (param_5 == 0) {
    param_5 = QFontMetrics::height();
  }
  local_1c = param_5 + -1;
  local_28 = 0;
  uStack_24 = 0;
  local_20 = param_4 + -1;
  QFontMetrics::boundingRect(param_1,(int)aQStack_2c,(QString *)&local_28,0x1000,param_2);
  iVar3 = *(int *)(param_1 + 4);
  iVar2 = (*(int *)(param_1 + 0xc) - iVar3) + 1;
  iVar1 = __aeabi_idiv(iVar2 + param_5 / 2,param_5);
  if (iVar1 * param_5 != iVar2) {
    *(int *)(param_1 + 0xc) = iVar1 * param_5 + iVar3 + -1;
  }
  QFontMetrics::~QFontMetrics(aQStack_2c);
  return param_1;
}
