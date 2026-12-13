// 功能：OTAControl：注册 Dev。
// 名称：registerDev
// 地址：0x38d28
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* OTAControl::registerDev() */

undefined4 __thiscall OTAControl::registerDev(OTAControl *this)

{
  void *__ptr;
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  ostream *poVar4;
  int iVar5;
  size_t sVar6;
  FILE *pFVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  uint in_fpscr;
  double dVar12;
  int local_6f8;
  QString aQStack_6e0 [4];
  int local_6dc;
  QJsonParseError aQStack_6d8 [4];
  QByteArray aQStack_6d4 [4];
  int local_6d0;
  RefCount *local_6cc;
  QJsonValueRef aQStack_6c8 [4];
  QJsonValueRef aQStack_6c4 [4];
  QJsonValueRef aQStack_6c0 [4];
  QJsonValueRef aQStack_6bc [4];
  QDebug aQStack_6b8 [4];
  undefined4 *local_6b4;
  timeval local_6b0;
  void *local_6a8;
  size_t local_6a4;
  QFile aQStack_6a0 [8];
  QJsonObject aQStack_698 [8];
  QString aQStack_690 [8];
  QString aQStack_688 [16];
  undefined4 local_678;
  undefined4 local_674;
  char *local_670;
  char *local_66c;
  char *local_668;
  char *local_664 [6];
  char *local_64c [6];
  char acStack_634 [24];
  char *local_61c [6];
  char *local_604;
  __gnu_cxx a_Stack_5ec [24];
  undefined4 local_5d4 [6];
  char *local_5bc [6];
  char *local_5a4 [6];
  char *local_58c [6];
  char local_574 [4];
  undefined4 uStack_570;
  char acStack_56c [36];
  QDebug aQStack_548 [48];
  char local_518 [128];
  char local_498 [128];
  QDebug aQStack_418 [500];
  undefined4 *local_224;
  undefined4 local_220;
  char *local_21c;
  char *local_218;
  char *local_214;

  local_224 = (undefined4 *)0x1;
  local_220 = 0x183;
  local_21c = "otactrl/otacontrol.cpp";
  local_218 = "int OTAControl::registerDev()";
  local_214 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_418,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  QDebug::operator<<(pQVar1,"start curl.....");
  QDebug::~QDebug(aQStack_418);
  local_224 = (undefined4 *)0x1;
  local_220 = 0x185;
  local_21c = "otactrl/otacontrol.cpp";
  local_218 = "int OTAControl::registerDev()";
  local_214 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_418,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  QDebug::operator<<(pQVar1,"start curl_global_init.....");
  QDebug::~QDebug(aQStack_418);
  iVar2 = curl_global_init(3);
  local_224 = (undefined4 *)0x1;
  local_220 = 0x187;
  local_21c = "otactrl/otacontrol.cpp";
  local_218 = "int OTAControl::registerDev()";
  local_214 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_418,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  QDebug::operator<<(pQVar1,"curl_global_init over.....");
  QDebug::~QDebug(aQStack_418);
  local_224 = (undefined4 *)0x1;
  if (iVar2 != 0) {
    local_220 = 0x18a;
    local_21c = "otactrl/otacontrol.cpp";
    local_218 = "int OTAControl::registerDev()";
    local_214 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_418,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    QDebug::operator<<(pQVar1,"curl init failed ....\n");
LAB_00038eea:
    QDebug::~QDebug(aQStack_418);
    return 0xffffffff;
  }
  local_220 = 0x18d;
  local_21c = "otactrl/otacontrol.cpp";
  local_218 = "int OTAControl::registerDev()";
  local_214 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_418,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  QDebug::operator<<(pQVar1,"start curl_easy_init.....");
  QDebug::~QDebug(aQStack_418);
  iVar2 = curl_easy_init();
  if (iVar2 == 0) {
    local_224 = (undefined4 *)0x1;
    local_220 = 0x191;
    local_21c = "otactrl/otacontrol.cpp";
    local_218 = "int OTAControl::registerDev()";
    local_214 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_418,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    QDebug::operator<<(pQVar1,"Init curl failed...\n");
    goto LAB_00038eea;
  }
  FUN_00033cc8(local_664,"yeRvRaS9");
  pcVar11 = local_574;
  pcVar9 = "64f3efab9f6db9de844abcd99d0b55f91a3ba8d7";
  do {
    pcVar10 = pcVar9 + 8;
    uVar8 = *(undefined4 *)(pcVar9 + 4);
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    *(undefined4 *)(pcVar11 + 4) = uVar8;
    pcVar11 = pcVar11 + 8;
    pcVar9 = pcVar10;
  } while (pcVar10 != "");
  *pcVar11 = '\0';
  FUN_00033cc8((string *)local_64c,&DAT_0006432d);
  FUN_00033cc8(acStack_634,&DAT_0006432d);
  FUN_00033cc8((string *)local_61c,&DAT_0006432d);
  local_518[0] = '\0';
  local_518[1] = '\0';
  local_518[2] = '\0';
  local_518[3] = '\0';
  memset(local_518 + 4,0,0x7c);
  property_get("persist.sys.vin",local_518,&DAT_0005c621);
  iVar3 = strcmp(local_518,"no");
  if (iVar3 == 0) {
    local_224 = (undefined4 *)0x1;
    local_220 = 0x1ab;
    local_21c = "otactrl/otacontrol.cpp";
    local_218 = "int OTAControl::registerDev()";
    local_214 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_418,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1ab);
    QDebug::operator<<(pQVar1,"no VIN .......");
    QDebug::~QDebug(aQStack_418);
LAB_00039014:
    std::__cxx11::string::operator=((string *)local_64c,"TS000000000000000");
  }
  else {
    std::__cxx11::string::operator=((string *)local_64c,local_518);
    local_224 = (undefined4 *)0x1;
    local_220 = 0x1a6;
    local_21c = "otactrl/otacontrol.cpp";
    local_218 = "int OTAControl::registerDev()";
    local_214 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_418,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get vin:");
    QDebug::operator<<(pQVar1,local_64c[0]);
    QDebug::~QDebug(aQStack_418);
    std::__cxx11::string::string((string *)&local_224,(string *)local_64c);
    iVar3 = isTrueVin(this,(string *)&local_224);
    std::__cxx11::string::_M_dispose();
    if (iVar3 == 0) goto LAB_00039014;
  }
  local_498[0] = '\0';
  local_498[1] = '\0';
  local_498[2] = '\0';
  local_498[3] = '\0';
  memset(local_498 + 4,0,0x7c);
  property_get("persist.sys.ihuid",local_498,&DAT_0005c621);
  iVar3 = strcmp(local_498,"no");
  if (iVar3 == 0) {
    local_224 = (undefined4 *)0x1;
    local_220 = 0x1be;
    local_21c = "otactrl/otacontrol.cpp";
    local_218 = "int OTAControl::registerDev()";
    local_214 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_418,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1be);
    QDebug::operator<<(pQVar1,"no uuid .......");
    uVar8 = 0xffffffff;
    QDebug::~QDebug(aQStack_418);
    goto LAB_00039162;
  }
  std::__cxx11::string::operator=((string *)local_61c,local_498);
  local_224 = (undefined4 *)0x1;
  local_220 = 0x1bc;
  local_21c = "otactrl/otacontrol.cpp";
  local_218 = "int OTAControl::registerDev()";
  local_214 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_418,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get uuid:");
  QDebug::operator<<(pQVar1,local_61c[0]);
  QDebug::~QDebug(aQStack_418);
  iVar3 = std::__cxx11::string::find_last_not_of(acStack_634,0x5c2fa);
  std::__cxx11::string::erase((uint)acStack_634,iVar3 + 1);
  iVar3 = std::__cxx11::string::find_last_not_of((char *)local_61c,0x5c2fa);
  std::__cxx11::string::erase((uint)local_61c,iVar3 + 1);
  iVar3 = std::__cxx11::string::find_last_not_of((char *)local_64c,0x5c2fa);
  std::__cxx11::string::erase((uint)local_64c,iVar3 + 1);
  gettimeofday(&local_6b0,(__timezone_ptr_t)0x0);
  iVar3 = local_6b0.tv_usec / 1000;
  poVar4 = std::operator<<((ostream *)&std::cout,"time now:");
  poVar4 = std::ostream::_M_insert<long_long>(CONCAT44(extraout_r1,poVar4));
  std::endl<char,std::char_traits<char>>(poVar4);
  srand(local_6b0.tv_usec);
  iVar5 = rand();
  local_224 = (undefined4 *)0x1;
  local_220 = 0x1cd;
  local_21c = "otactrl/otacontrol.cpp";
  local_218 = "int OTAControl::registerDev()";
  local_214 = "default";
  dVar12 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  dVar12 = (dVar12 / 2147483647.0) * 99.0;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_418,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"random is: ");
  QTextStream::operator<<(*(QTextStream **)pQVar1,dVar12);
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug(aQStack_418);
  convert2String_abi_cxx11_(dVar12);
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (a_Stack_5ec,vsnprintf,0x20,"%lld",(longlong)local_6b0.tv_sec * 1000 + (longlong)iVar3);
  FUN_00033cc8(local_5d4,"https://tapi.zeehoev.com/v1.0/open/api/device/mmi/registerV2");
  FUN_00033cc8(local_5bc,"/media/flash/userdata/result.json");
  uVar8 = curl_slist_append(0,"Content-Type:application/json; charset=UTF-8");
  uVar8 = curl_slist_append(uVar8,"Accept:application/json, text/javascript, */*; q=0.01");
  uVar8 = curl_slist_append(uVar8,"Accept-Language:zh-CN,zh;q=0.8");
  curl_easy_setopt(iVar2,0x2727,uVar8);
  curl_easy_setopt(iVar2,0x2734,&DAT_0005d3f6);
  curl_easy_setopt(iVar2,0x27fe,"https");
  curl_easy_setopt(iVar2,0x40,0);
  curl_easy_setopt(iVar2,0x51,0);
  curl_easy_setopt(iVar2,0x2712,local_5d4[0]);
  curl_easy_setopt(iVar2,0x2a,0);
  curl_easy_setopt(iVar2,0x34,1);
  curl_easy_setopt(iVar2,99,1);
  local_6a8 = malloc(1);
  local_6a4 = 0;
  curl_easy_setopt(iVar2,0x2711);
  curl_easy_setopt(iVar2,0x4e2b,WriteMemoryCallback);
  curl_easy_setopt(iVar2,0x29,1);
  sprintf((char *)aQStack_418,"accessKeyId=%s&deviceName=%s&deviceType=%d&signatureNonce=%s",
          local_664[0],local_61c[0],2,local_604);
  local_224 = (undefined4 *)0x1;
  local_220 = 0x1ec;
  local_21c = "otactrl/otacontrol.cpp";
  local_218 = "int OTAControl::registerDev()";
  local_214 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_548,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"sb data is :");
  QDebug::operator<<(pQVar1,(char *)aQStack_418);
  QDebug::~QDebug(aQStack_548);
  HexHmacSha1_abi_cxx11_((char *)local_5a4,local_574);
  local_224 = (undefined4 *)0x1;
  local_220 = 0x1ef;
  local_21c = "otactrl/otacontrol.cpp";
  local_218 = "int OTAControl::registerDev()";
  local_214 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_548,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"signature_msg:");
  QDebug::operator<<(pQVar1,local_5a4[0]);
  QDebug::~QDebug(aQStack_548);
  base64::base64((base64 *)aQStack_548);
  std::__cxx11::string::string((string *)&local_224,(string *)local_5a4);
  base64::encode(local_58c,aQStack_548,(string *)&local_224);
  std::__cxx11::string::_M_dispose();
  local_224 = (undefined4 *)0x1;
  local_220 = 499;
  local_21c = "otactrl/otacontrol.cpp";
  local_218 = "int OTAControl::registerDev()";
  local_214 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_678,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"signature:");
  QDebug::operator<<(pQVar1,local_58c[0]);
  QDebug::~QDebug((QDebug *)&local_678);
  QProcessEnvironment::systemEnvironment();
  QString::QString((QString *)&local_678,"SP_CONFIG_MODEL_GEMINI_PROJECT_CODE");
  local_224 = &QArrayData::shared_null;
  QProcessEnvironment::value(aQStack_6e0,aQStack_688);
  QString::~QString((QString *)&local_224);
  QString::~QString((QString *)&local_678);
  QProcessEnvironment::~QProcessEnvironment((QProcessEnvironment *)aQStack_688);
  sprintf((char *)&local_224,
          "{\"accessKeyId\":\"%s\",\"deviceName\":\"%s\",\"deviceType\":%d,\"signatureNonce\":\"%s\",\"signature\":\"%s\"}"
          ,local_664[0],local_61c[0],2,local_604,local_58c[0]);
  local_678 = 1;
  local_674 = 0x1f7;
  local_670 = "otactrl/otacontrol.cpp";
  local_66c = "int OTAControl::registerDev()";
  local_668 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_688,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"post data:");
  QDebug::operator<<(pQVar1,(char *)&local_224);
  QDebug::~QDebug((QDebug *)aQStack_688);
  curl_easy_setopt(iVar2,0x2f,1);
  curl_easy_setopt(iVar2,0x271f,&local_224);
  sVar6 = strlen((char *)&local_224);
  curl_easy_setopt(iVar2,0x3c,sVar6);
  iVar3 = 3;
  do {
    iVar5 = curl_easy_perform(iVar2);
    pFVar7 = stderr;
    if (iVar5 == 0) goto LAB_0003976e;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pcVar11 = (char *)curl_easy_strerror();
  fprintf(pFVar7,"curl_easy_perform() failed : %s \n",pcVar11);
LAB_0003976e:
  iVar3 = 3;
  local_6dc = 0;
  do {
    iVar5 = curl_easy_getinfo(iVar2,0x200002,&local_6dc);
    if ((iVar5 == 0) && (local_6dc - 200U < 2)) goto LAB_000397b0;
    QThread::sleep(2);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if ((iVar5 == 0) && (local_6dc - 200U < 2)) {
LAB_000397b0:
    __ptr = local_6a8;
    pFVar7 = fopen64(local_5bc[0],"wb");
    if (pFVar7 != (FILE *)0x0) {
      fwrite(__ptr,1,local_6a4,pFVar7);
      fclose(pFVar7);
      goto LAB_00039800;
    }
    local_678 = 1;
    local_674 = 0x225;
    local_670 = "otactrl/otacontrol.cpp";
    local_66c = "int OTAControl::registerDev()";
    local_668 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_688,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    QDebug::operator<<(pQVar1,"open file failed\n");
    uVar8 = 0xffffffff;
    QDebug::~QDebug((QDebug *)aQStack_688);
  }
  else {
LAB_00039800:
    curl_slist_free_all(uVar8);
    curl_easy_cleanup(iVar2);
    curl_global_cleanup();
    QString::QString((QString *)&local_678,local_5bc[0]);
    QFile::QFile(aQStack_6a0,(QString *)&local_678);
    QString::~QString((QString *)&local_678);
    QFile::open(aQStack_6a0,1);
    QIODevice::readAll();
    QFileDevice::close();
    QJsonDocument::fromJson(aQStack_6d4,aQStack_6d8);
    iVar2 = QJsonDocument::isObject();
    if (iVar2 == 0) {
      local_678 = 1;
      local_674 = 0x237;
      local_670 = "otactrl/otacontrol.cpp";
      local_66c = "int OTAControl::registerDev()";
      local_668 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_688,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x237);
      QDebug::operator<<(pQVar1,"Json document is not an object!");
      uVar8 = 0xffffffff;
      QDebug::~QDebug((QDebug *)aQStack_688);
    }
    else {
      QJsonDocument::object();
      QJsonObject::keys();
      for (local_6f8 = 0; local_6f8 < *(int *)(local_6d0 + 0xc) - *(int *)(local_6d0 + 8);
          local_6f8 = local_6f8 + 1) {
        QList<QString>::detach((QList<QString> *)&local_6d0);
        local_6cc = *(RefCount **)(local_6d0 + 0x10 + (*(int *)(local_6d0 + 8) + local_6f8) * 4);
        QtPrivate::RefCount::ref(local_6cc);
        QJsonObject::value(aQStack_688);
        iVar2 = QJsonValue::type();
        if (iVar2 == 3) {
          local_678 = 1;
          local_674 = 0x240;
          local_670 = "otactrl/otacontrol.cpp";
          local_66c = "int OTAControl::registerDev()";
          local_668 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_6b8,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"key:");
          local_6b4 = &QArrayData::shared_null;
          QJsonValue::toString(aQStack_690);
          QDebug::operator<<(pQVar1,aQStack_690);
          QString::~QString(aQStack_690);
          QString::~QString((QString *)&local_6b4);
          QDebug::~QDebug(aQStack_6b8);
        }
        else {
          iVar2 = QJsonValue::type();
          if (iVar2 == 5) {
            QJsonValue::toObject();
            QString::QString((QString *)&local_6b4,"productKey");
            QJsonObject::operator[]((QString *)&local_678);
            QJsonValueRef::toString(aQStack_6c8);
            QString::~QString((QString *)&local_6b4);
            QString::QString((QString *)&local_6b4,"deviceName");
            QJsonObject::operator[]((QString *)&local_678);
            QJsonValueRef::toString(aQStack_6c4);
            QString::~QString((QString *)&local_6b4);
            QString::QString((QString *)&local_6b4,"deviceSecret");
            QJsonObject::operator[]((QString *)&local_678);
            QJsonValueRef::toString(aQStack_6c0);
            QString::~QString((QString *)&local_6b4);
            QString::QString((QString *)&local_6b4,"iotServerAddr");
            QJsonObject::operator[]((QString *)&local_678);
            QJsonValueRef::toString(aQStack_6bc);
            QString::~QString((QString *)&local_6b4);
            local_678 = 1;
            local_674 = 0x247;
            local_670 = "otactrl/otacontrol.cpp";
            local_66c = "int OTAControl::registerDev()";
            local_668 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_6b4,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"productKey:");
            QDebug::operator<<(pQVar1,(QString *)aQStack_6c8);
            QDebug::~QDebug((QDebug *)&local_6b4);
            local_678 = 1;
            local_674 = 0x248;
            local_670 = "otactrl/otacontrol.cpp";
            local_66c = "int OTAControl::registerDev()";
            local_668 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_6b4,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"deviceName:");
            QDebug::operator<<(pQVar1,(QString *)aQStack_6c4);
            QDebug::~QDebug((QDebug *)&local_6b4);
            local_678 = 1;
            local_674 = 0x249;
            local_670 = "otactrl/otacontrol.cpp";
            local_66c = "int OTAControl::registerDev()";
            local_668 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_6b4,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"deviceSecret:");
            QDebug::operator<<(pQVar1,(QString *)aQStack_6c0);
            QDebug::~QDebug((QDebug *)&local_6b4);
            local_678 = 1;
            local_674 = 0x24a;
            local_670 = "otactrl/otacontrol.cpp";
            local_66c = "int OTAControl::registerDev()";
            local_668 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_6b4,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"iotServerAddr:");
            QDebug::operator<<(pQVar1,(QString *)aQStack_6bc);
            QDebug::~QDebug((QDebug *)&local_6b4);
            QString::toLatin1_helper((QString *)aQStack_6b8);
            uVar8 = QByteArray::data((QByteArray *)aQStack_6b8);
            property_set("persist.sys.productKey",uVar8);
            QString::toLatin1_helper((QString *)&local_6b4);
            uVar8 = QByteArray::data((QByteArray *)&local_6b4);
            property_set("persist.sys.deviceSecret",uVar8);
            QString::toLatin1_helper((QString *)&local_678);
            uVar8 = QByteArray::data((QByteArray *)&local_678);
            property_set("persist.sys.iotServerAddr",uVar8);
            QByteArray::~QByteArray((QByteArray *)&local_678);
            QByteArray::~QByteArray((QByteArray *)&local_6b4);
            QByteArray::~QByteArray((QByteArray *)aQStack_6b8);
            QString::~QString((QString *)aQStack_6bc);
            QString::~QString((QString *)aQStack_6c0);
            QString::~QString((QString *)aQStack_6c4);
            QString::~QString((QString *)aQStack_6c8);
            QJsonObject::~QJsonObject((QJsonObject *)aQStack_690);
          }
        }
        QJsonValue::~QJsonValue((QJsonValue *)aQStack_688);
        QString::~QString((QString *)&local_6cc);
      }
      QList<QString>::~QList((QList<QString> *)&local_6d0);
      QJsonObject::~QJsonObject(aQStack_698);
      uVar8 = 0;
    }
    QJsonDocument::~QJsonDocument((QJsonDocument *)aQStack_6d4);
    QByteArray::~QByteArray((QByteArray *)aQStack_6d8);
    QFile::~QFile(aQStack_6a0);
  }
  QString::~QString(aQStack_6e0);
  std::__cxx11::string::_M_dispose();
  base64::~base64((base64 *)aQStack_548);
  std::__cxx11::string::_M_dispose();
  free(local_6a8);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
LAB_00039162:
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return uVar8;
}
