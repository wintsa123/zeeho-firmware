// 功能：RideDataInfo::UpOperator：当 param_1[0xda]==0 或配置位允许（ConfigWord 字节 0x19 bit1 为 0）且骑行记录列表（this+0x88）多于 1 条时，打印日志并把索引 this+0xbc 减一（小于 0 时回绕加列表长度），将对应 RideInfo_t 复制到显示字段 this+0x90 后刷新界面。
// 名称：UpOperator
// 地址：0x12c798
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::UpOperator(OperatorWidget*) */

void RideDataInfo::UpOperator(OperatorWidget *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  RideInfo_t *pRVar4;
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
      uStack_20 = 0x143;
      local_1c = "../Menu/ZeehoSet/RideDataInfo.cpp";
      local_18 = "virtual void RideDataInfo::UpOperator(OperatorWidget*)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_28,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RideDataInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Key_Up");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_index=");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(param_1 + 0xbc));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"UpOperator");
      QDebug::operator<<(pQVar2,0x143);
      QDebug::~QDebug(aQStack_28);
      iVar1 = *(int *)(param_1 + 0xbc) + -1;
      *(int *)(param_1 + 0xbc) = iVar1;
      if (iVar1 < 0) {
        iVar3 = QList<RideInfo_t>::size(this);
        *(int *)(param_1 + 0xbc) = iVar1 + iVar3;
      }
      pRVar4 = (RideInfo_t *)QList<RideInfo_t>::operator[](this,*(int *)(param_1 + 0xbc));
      RideInfo_t::operator=((RideInfo_t *)(param_1 + 0x90),pRVar4);
      QWidget::update();
    }
  }
  return;
}
