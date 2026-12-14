// 功能：RideDataInfo::DownOperator：同样在允许且列表多于 1 条时，索引 this+0xbc 加一（超过列表长度时回绕减长度），复制对应记录到 this+0x90 并刷新界面，日志 Key_Down。
// 名称：DownOperator
// 地址：0x12c888
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::DownOperator(OperatorWidget*) */

void RideDataInfo::DownOperator(OperatorWidget *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  RideInfo_t *pRVar3;
  int iVar4;
  QList<RideInfo_t> *this;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if ((param_1[0xda] == (OperatorWidget)0x0) ||
     (iVar1 = ConfigWord::GetInstance(), -1 < (int)((uint)*(byte *)(iVar1 + 0x19) << 0x1e))) {
    this = (QList<RideInfo_t> *)(param_1 + 0x88);
    iVar1 = QList<RideInfo_t>::size(this);
    if (1 < iVar1) {
      local_24 = 1;
      uStack_20 = 0x15a;
      local_1c = "../Menu/ZeehoSet/RideDataInfo.cpp";
      local_18 = "virtual void RideDataInfo::DownOperator(OperatorWidget*)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_28,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RideDataInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Key_Down");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_index=");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(param_1 + 0xbc));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"DownOperator");
      QDebug::operator<<(pQVar2,0x15a);
      QDebug::~QDebug(aQStack_28);
      iVar4 = *(int *)(param_1 + 0xbc) + 1;
      *(int *)(param_1 + 0xbc) = iVar4;
      iVar1 = QList<RideInfo_t>::size(this);
      if (iVar1 <= iVar4) {
        *(int *)(param_1 + 0xbc) = iVar4 - iVar1;
      }
      pRVar3 = (RideInfo_t *)QList<RideInfo_t>::operator[](this,*(int *)(param_1 + 0xbc));
      RideInfo_t::operator=((RideInfo_t *)(param_1 + 0x90),pRVar3);
      QWidget::update();
    }
  }
  return;
}
