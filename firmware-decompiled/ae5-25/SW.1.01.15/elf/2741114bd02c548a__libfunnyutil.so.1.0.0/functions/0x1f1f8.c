// 功能：实现 SubCharToQstring：处理相关业务逻辑；调用 QFunnyMetaDataSession::SubCharToQstring、QString::QString、FUN_0001e422、FUN_0001e304、QMessageLogger::debug，使用字符串 "ISO-8859-1"，并访问全局量 LAB_0001f23e，按多分支选择处理路径。
// 名称：SubCharToQstring
// 地址：0x1f1f8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::SubCharToQstring(char const*, SubtStrType_e) */

undefined4 *
QFunnyMetaDataSession::SubCharToQstring
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  SPPlatformControl *pSVar1;
  int iVar2;
  QString *pQVar3;
  undefined4 uVar4;
  RefCount *pRVar5;
  QString *this;
  undefined4 local_4c;
  undefined4 local_48;
  RefCount *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  RefCount *local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *pcStack_2c;
  char *local_28;
  char *local_24;

  *param_1 = &QArrayData::shared_null;
  switch(param_4) {
  case 0:
    QString::QString((QString *)&local_34,"ISO-8859-1");
    this = (QString *)&local_4c;
    FUN_0001e422(this,param_3,(QString *)&local_34);
    uVar4 = *param_1;
    *param_1 = local_4c;
    local_4c = uVar4;
    break;
  case 1:
    QString::QString((QString *)&local_34,"UTF8");
    this = (QString *)&local_48;
    FUN_0001e422(this,param_3,(QString *)&local_34);
    uVar4 = *param_1;
    *param_1 = local_48;
    local_48 = uVar4;
    break;
  case 2:
    pQVar3 = (QString *)&local_44;
    FUN_0001e304(pQVar3,param_3,0);
    pRVar5 = (RefCount *)*param_1;
    *param_1 = local_44;
    local_44 = pRVar5;
    goto LAB_0001f23e;
  case 3:
    pQVar3 = (QString *)&local_34;
    FUN_0001e304(pQVar3,param_3,1);
    uVar4 = *param_1;
    *param_1 = local_34;
    local_34 = uVar4;
    goto LAB_0001f23e;
  default:
    local_34 = 1;
    local_30 = 0x158;
    pQVar3 = (QString *)&local_38;
    pcStack_2c = "qfunnymetadatasession.cpp";
    local_28 = "QString QFunnyMetaDataSession::SubCharToQstring(const char*, SubtStrType_e)";
    local_24 = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)pQVar3,"not match string type,using defalut language\n");
    QDebug::~QDebug((QDebug *)pQVar3);
    pcStack_2c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_28 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_24 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_34 = 0;
    local_30 = 0;
    pSVar1 = (SPPlatformControl *)spplfctrl::SPPlatformControl::GetInstance();
    iVar2 = (**(code **)(*(int *)pSVar1 + 0x78))(pSVar1,0x68,0x14,&local_34);
    if (iVar2 == 0) {
      QString::QString((QString *)&local_44,(char *)&local_34);
      if (*(int *)(local_44 + 4) == 0) {
        pQVar3 = (QString *)&local_40;
        FUN_0001e3a8(pQVar3,param_3,"ISO-8859-1");
        uVar4 = *param_1;
        *param_1 = local_40;
        local_40 = uVar4;
      }
      else {
        local_38 = local_44;
        QtPrivate::RefCount::ref(local_44);
        FUN_0001e422((QString *)&local_3c,param_3,pQVar3);
        uVar4 = *param_1;
        *param_1 = local_3c;
        local_3c = uVar4;
        QString::~QString((QString *)&local_3c);
      }
      QString::~QString(pQVar3);
      pQVar3 = (QString *)&local_44;
    }
    else {
      FUN_0001e3a8(pQVar3,param_3,"ISO-8859-1");
      pRVar5 = (RefCount *)*param_1;
      *param_1 = local_38;
      local_38 = pRVar5;
    }
    QString::~QString(pQVar3);
    spplfctrl::SPPlatformControl::ReleaseInstance(pSVar1);
    return param_1;
  }
  pQVar3 = (QString *)&local_34;
  QString::~QString(this);
LAB_0001f23e:
  QString::~QString(pQVar3);
  return param_1;
}
