// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QAbstractScrollArea::minimumSizeHint、QStyleOption::QStyleOption、QStyleOption::init、QWidget::style、QStyleOption::~QStyleOption，根据条件分支处理，返回处理结果。
// 名称：minimumSizeHint
// 地址：0x41905210
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::minimumSizeHint() const */

void QAbstractScrollArea::minimumSizeHint(void)

{
  short sVar1;
  int *in_r0;
  int *piVar2;
  int iVar3;
  QWidget *in_r1;
  int iVar4;
  int iVar5;
  int local_68 [2];
  undefined1 auStack_60 [4];
  int local_5c;
  int local_58;
  int local_54;

  iVar5 = *(int *)(in_r1 + 4);
  (**(code **)(**(int **)(iVar5 + 0x130) + 0x38))((QStyleOption *)&local_58);
  (**(code **)(**(int **)(iVar5 + 0x134) + 0x38))((QStyleOption *)&local_58);
  sVar1 = *(short *)(iVar5 + 0x118);
  QStyleOption::QStyleOption((QStyleOption *)&local_58,1,0);
  QStyleOption::init((QStyleOption *)&local_58,in_r1);
  iVar4 = sVar1 * 2;
  if (*(int *)(iVar5 + 0x110) != 0) {
    piVar2 = (int *)QWidget::style(in_r1);
    iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x11,(QStyleOption *)&local_58);
    if (iVar3 != 0) {
      piVar2 = (int *)QWidget::style(in_r1);
      iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x58,(QStyleOption *)&local_58);
      iVar4 = iVar4 + iVar3;
    }
  }
  (**(code **)(**(int **)(iVar5 + 0x128) + 0x38))(local_68);
  (**(code **)(**(int **)(iVar5 + 300) + 0x38))(auStack_60);
  *in_r0 = local_58 + local_68[0] + iVar4;
  in_r0[1] = iVar4 + local_54 + local_5c;
  QStyleOption::~QStyleOption((QStyleOption *)&local_58);
  return;
}
