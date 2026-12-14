// 功能：处理收到的本机蓝牙地址 QByteArray：按反序取 6 字节存入 std::vector<unsigned char>，逐字节记日志后发出 m_signal_sendBtAddr。
// 名称：dashclustorModule_recLocalBtAddr
// 地址：0x2b6d0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclustorModule_recLocalBtAddr(QByteArray) */

void __thiscall
DashClustorModule::dashclustorModule_recLocalBtAddr(DashClustorModule *this,int *param_2)

{
  QDebug *pQVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  QDebug aQStack_70 [4];
  undefined4 local_6c;
  QDebug aQStack_68 [4];
  QDebug aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QDebug aQStack_58 [4];
  undefined4 local_54;
  QDebug aQStack_50 [4];
  QDebug aQStack_4c [4];
  undefined4 *local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(this + 0x4cc) != 0) {
    local_3c = 1;
    uStack_38 = 0x2a6;
    local_34 = "dashclustormodule.cpp";
    local_30 = "void DashClustorModule::dashclustorModule_recLocalBtAddr(QByteArray)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [DashClustorModule]:");
    QDebug::QDebug(aQStack_50,pQVar1);
    local_54 = QTime::currentTime();
    ::operator<<(aQStack_4c,aQStack_50,(QString *)&local_54);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"dashclustorModule_recLocalBtAddr");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2a6);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"recLocalBtAddr :");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(*param_2 + 4));
    QByteArray::toHex();
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QByteArray *)&local_48);
    QDebug::operator<<(pQVar1,endl);
    QByteArray::~QByteArray((QByteArray *)&local_48);
    QDebug::~QDebug(aQStack_4c);
    QDebug::~QDebug(aQStack_50);
    QDebug::~QDebug(aQStack_58);
    uVar7 = 0;
    local_48 = (undefined4 *)0x0;
    local_44 = 0;
    local_40 = 0;
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_48,6);
    local_44 = (int)local_48 + 6;
    *local_48 = 0;
    *(undefined2 *)(local_48 + 1) = 0;
    do {
      puVar5 = (uint *)*param_2;
      if ((int)uVar7 < (int)puVar5[1]) {
        if ((1 < *puVar5) || (puVar5[3] != 0x10)) {
          if (*puVar5 == 0) {
            uVar4 = 2;
          }
          else {
            uVar4 = 0;
          }
          if (*(char *)((int)puVar5 + 0xb) < '\0') {
            uVar4 = uVar4 | 1;
          }
          QByteArray::reallocData(param_2,puVar5[1] + 1,uVar4);
        }
        iVar8 = *param_2;
        iVar6 = *(int *)(iVar8 + 0xc);
        puVar2 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                           ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_48,uVar7);
        *puVar2 = *(undefined1 *)(iVar8 + (5 - uVar7) + iVar6);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != 6);
    local_3c = 1;
    uStack_38 = 0x2b3;
    local_34 = "dashclustormodule.cpp";
    local_30 = "void DashClustorModule::dashclustorModule_recLocalBtAddr(QByteArray)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT] [DashClustorModule]:");
    QDebug::QDebug(aQStack_68,pQVar1);
    local_6c = QTime::currentTime();
    ::operator<<(aQStack_64,aQStack_68,&local_6c);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_64,"dashclustorModule_recLocalBtAddr");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2b3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btaddr_temp :");
    pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_48,0);
    QString::number((int)aQStack_60,(uint)*pbVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_60);
    pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_48,1);
    QString::number((int)aQStack_5c,(uint)*pbVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_5c);
    pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_48,2);
    QString::number((int)aQStack_58,(uint)*pbVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_58);
    pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_48,3);
    QString::number((int)&local_54,(uint)*pbVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_54);
    pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_48,4);
    QString::number((int)aQStack_50,(uint)*pbVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_50);
    pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_48,5);
    QString::number((int)aQStack_4c,(uint)*pbVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_4c);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString((QString *)aQStack_4c);
    QString::~QString((QString *)aQStack_50);
    QString::~QString((QString *)&local_54);
    QString::~QString((QString *)aQStack_58);
    QString::~QString(aQStack_5c);
    QString::~QString(aQStack_60);
    QDebug::~QDebug(aQStack_64);
    QDebug::~QDebug(aQStack_68);
    QDebug::~QDebug(aQStack_70);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)&local_48)
    ;
    m_signal_sendBtAddr(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_48);
  }
  return;
}
