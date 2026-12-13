// 功能：ATETest：更新 Networks。
// 名称：updateNetworks
// 地址：0x5eec4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* ATETest::updateNetworks(std::__cxx11::string const&, QList<WifiControl::WifiStaInfo>) */

void __thiscall ATETest::updateNetworks(ATETest *this,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  QDebug *pQVar3;
  QTextStream *pQVar4;
  int *piVar5;
  RefCount *pRVar6;
  undefined4 *puVar7;
  size_t __n;
  int iVar8;
  int iVar9;
  RefCount *local_68;
  QDebug aQStack_64 [4];
  QString aQStack_60 [4];
  undefined4 local_5c;
  undefined4 uStack_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  RefCount *local_48;
  int local_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  iVar9 = *(int *)(*param_3 + 0xc) - *(int *)(*param_3 + 8);
  DataMemoryBarrier(0x1b);
  puVar7 = (undefined4 *)(DAT_0009a1e4 & 1);
  if (((DAT_0009a1e4 & 1) == 0) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
    DAT_0009a1e8 = puVar7;
    DAT_0009a1ec = puVar7;
    DAT_0009a1f0 = puVar7;
    std::_Vector_base<int,std::allocator<int>>::_M_create_storage
              ((_Vector_base<int,std::allocator<int>> *)&DAT_0009a1e8,2);
    puVar7 = DAT_0009a1e8;
    *DAT_0009a1e8 = 0;
    puVar7[1] = 0;
    DAT_0009a1ec = puVar7 + 2;
    __cxa_guard_release(&DAT_0009a1e4);
    __aeabi_atexit(&DAT_0009a1e8,std::vector<int,std::allocator<int>>::~vector,&DAT_0009983c,
                   std::vector<int,std::allocator<int>>::~vector,
                   std::vector<int,std::allocator<int>>::~vector);
  }
  local_48 = (RefCount *)0x1;
  local_44 = 0x3e;
  local_40 = "ate.cpp";
  local_3c = "void ATETest::updateNetworks(const string&, QList<WifiControl::WifiStaInfo>)";
  local_38 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_5c,"[QT][ate]:");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"updateNetworks");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Scan wifi access point number:");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar9);
  QDebug::operator<<(pQVar3,endl);
  iVar8 = 0;
  QDebug::~QDebug((QDebug *)&local_5c);
  iVar2 = 0xff;
  while (iVar8 < iVar9) {
    if (1 < *(uint *)*param_3) {
      QList<WifiControl::WifiStaInfo>::detach_helper((int)param_3);
    }
    WifiControl::WifiStaInfo::WifiStaInfo
              ((WifiStaInfo *)&local_48,
               *(WifiStaInfo **)(*param_3 + (*(int *)(*param_3 + 8) + iVar8) * 4 + 0x10));
    local_68 = local_48;
    QtPrivate::RefCount::ref(local_48);
    iVar1 = local_44;
    local_5c = 1;
    uStack_58 = 0x44;
    local_54 = "ate.cpp";
    local_50 = "void ATETest::updateNetworks(const string&, QList<WifiControl::WifiStaInfo>)";
    local_4c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_64,"[QT][ate]:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"The [");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar8);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"] AP info:");
    QString::toUtf8_helper(aQStack_60);
    pQVar4 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar3,'\"');
    pQVar4 = (QTextStream *)QTextStream::operator<<(pQVar4,(QByteArray *)aQStack_60);
    QTextStream::operator<<(pQVar4,'\"');
    pQVar3 = (QDebug *)QDebug::maybeSpace(pQVar3);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3," signal strength:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar1);
    QDebug::operator<<(pQVar3,endl);
    iVar8 = iVar8 + 1;
    QByteArray::~QByteArray((QByteArray *)aQStack_60);
    QDebug::~QDebug(aQStack_64);
    if (iVar1 <= iVar2) {
      iVar2 = iVar1;
    }
    QString::~QString((QString *)&local_68);
    WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_48);
  }
  piVar5 = (int *)std::vector<int,std::allocator<int>>::at(0x9a1e8);
  *piVar5 = iVar9;
  piVar5 = (int *)std::vector<int,std::allocator<int>>::at(0x9a1e8);
  *piVar5 = iVar2;
  local_48 = (void *)0x0;
  local_44 = 0;
  local_40 = (char *)0x0;
  std::_Vector_base<int,std::allocator<int>>::_M_create_storage
            ((_Vector_base<int,std::allocator<int>> *)&local_48,
             (int)DAT_0009a1ec - (int)DAT_0009a1e8 >> 2);
  __n = (int)DAT_0009a1ec - (int)DAT_0009a1e8;
  pRVar6 = local_48;
  if (DAT_0009a1e8 != DAT_0009a1ec) {
    pRVar6 = memmove(local_48,DAT_0009a1e8,__n);
  }
  local_44 = (int)pRVar6 + __n;
  ATE_wifi_selfChkDone(this,(WifiStaInfo *)&local_48);
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  return;
}
