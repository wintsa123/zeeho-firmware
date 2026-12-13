// 功能：构造 SetupRearFilter 对象。
// 名称：SetupRearFilter
// 地址：0x9ceb8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::SetupRearFilter(QRect, QWidget*) */

SetupRearFilter * __thiscall SetupRearFilter::SetupRearFilter(SetupRearFilter *this)

{
  Ui_RearFilterForm *this_00;
  int iVar1;
  undefined4 in_stack_00000004;
  QString aQStack_2c [8];

  QString::QString(aQStack_2c,"setup time correction");
  BaseView::BaseView((BaseView *)this,aQStack_2c,in_stack_00000004);
  QString::~QString(aQStack_2c);
  *(undefined ***)this = &PTR_metaObject_0018a634;
  *(undefined ***)(this + 8) = &PTR__SetupRearFilter_0018a704;
  this_00 = operator_new(0xfc);
  *(Ui_RearFilterForm **)(this + 0x20) = this_00;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 **)(this + 0x38) = &QListData::shared_null;
  *(undefined4 **)(this + 0x3c) = &QListData::shared_null;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 **)(this + 0x44) = &QListData::shared_null;
  Ui_RearFilterForm::setupUi(this_00,(QWidget *)this);
  iVar1 = initData();
  if (iVar1 != 0) {
    initWidget(this);
    updateFilterPage(this);
  }
  QWidget::setGeometry(this);
  QObject::connect(aQStack_2c,*(undefined4 *)(*(int *)(this + 0x20) + 0x10),"2clicked(QString)",this
                   ,"1reutrnBtnClicked()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_2c);
  return this;
}
