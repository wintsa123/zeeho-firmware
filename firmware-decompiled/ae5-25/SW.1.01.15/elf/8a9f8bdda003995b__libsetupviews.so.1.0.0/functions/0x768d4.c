// 功能：构造 SetupWifiPage 对象。
// 名称：SetupWifiPage
// 地址：0x768d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiPage::SetupWifiPage(QObject*) */

SetupWifiPage * __thiscall SetupWifiPage::SetupWifiPage(SetupWifiPage *this,QObject *param_1)

{
  SetupWifi *this_00;
  undefined4 uVar1;
  ComLoading *pCVar2;
  QThread *this_01;
  WifiProxy *this_02;
  string *psVar3;
  int iVar4;
  SetupWifi *local_38;
  undefined4 *local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  QObject::QObject((QObject *)this,param_1);
  this_00 = operator_new(0x18);
  SetupWifi::SetupWifi(this_00);
  local_38 = this_00;
  local_34 = operator_new(0x10);
  local_34[3] = this_00;
  local_34[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SetupItemWithIcon,QtSharedPointer::NormalDeleter>
                ::deleter;
  *local_34 = 1;
  local_34[1] = 1;
  SetupPage::SetupPage((SetupPage *)(this + 8),(Connection *)&local_38);
  if (local_34 != (undefined4 *)0x0) {
    FUN_00076510();
  }
  *(undefined ***)this = &PTR_metaObject_00188a84;
  *(undefined ***)(this + 8) = &PTR__SetupWifiPage_00188ac0;
  *(SetupWifiPage **)(this + 0x14) = this + 0x1c;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (SetupWifiPage)0x0;
  std::__cxx11::string::operator=((string *)(this + 0x14),"88888888");
  spappframework::UIManager::getSystemViewRect();
  uVar1 = spappframework::UIManager::getUIHerarchy(1);
  pCVar2 = operator_new(0x34);
  ComLoading::ComLoading(pCVar2,local_38,local_34,uStack_30,local_2c,uVar1);
  *(ComLoading **)(this + 0x2c) = pCVar2;
  QWidget::setAttribute(pCVar2,0x33,1);
  QWidget::hide();
  this_01 = operator_new(8);
  QThread::QThread(this_01,(QObject *)this);
  *(QThread **)(this + 0x30) = this_01;
  this_02 = operator_new(0xc);
  WifiProxy::WifiProxy(this_02,(QObject *)0x0);
  *(WifiProxy **)(this + 0x38) = this_02;
  QObject::connect((Connection *)&local_38,this,"2setupFunc(QString, QVariant)",this_02,
                   "1exeFunc(QString, QVariant)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  QObject::moveToThread(*(QThread **)(this + 0x38));
  QThread::start(*(undefined4 *)(this + 0x30),7);
  psVar3 = (string *)WifiControl::getInstance();
  *(string **)(this + 0x34) = psVar3;
  FUN_00075f20((Connection *)&local_38);
  iVar4 = WifiControl::getWifiState(psVar3);
  std::__cxx11::string::_M_dispose();
  if (iVar4 == 1) {
    onWifi();
  }
  else {
    offWifi();
  }
  return this;
}
