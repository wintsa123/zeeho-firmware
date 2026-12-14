// 功能：发起蓝牙连接：Api_BtPhone 与地址指针有效时打印类型和 6 字节地址的十六进制，调用 api_btphone_setconnect 发起连接。
// 名称：ConnectBTPhone
// 地址：0x1690ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::ConnectBTPhone(unsigned char, _BTAddr*) */

void __thiscall BtFindDevice::ConnectBTPhone(BtFindDevice *this,uchar param_1,_BTAddr *param_2)

{
  QDebug *pQVar1;
  QTextStream *pQVar2;
  QDebug aQStack_40 [4];
  QByteArray aQStack_3c [4];
  QByteArray aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((*(int *)(this + 0xb0) != 0) && (param_2 != (_BTAddr *)0x0)) {
    local_34 = 1;
    uStack_30 = 500;
    local_2c = "../Menu/MenuSet/connection/btfinddevice.cpp";
    local_28 = "void BtFindDevice::ConnectBTPhone(uint8_t, BtAddr*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_40,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectBTPhone");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(int)(uint)param_1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"addr");
    QByteArray::QByteArray(aQStack_3c,param_2,6);
    QByteArray::toHex();
    pQVar2 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar1,'\"');
    pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,aQStack_38);
    QTextStream::operator<<(pQVar2,'\"');
    pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectBTPhone");
    QDebug::operator<<(pQVar1,500);
    QByteArray::~QByteArray(aQStack_38);
    QByteArray::~QByteArray(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    Api_BtPhone::api_btphone_setconnect
              ((uchar)*(undefined4 *)(this + 0xb0),(_BTAddr *)(uint)param_1);
  }
  return;
}
