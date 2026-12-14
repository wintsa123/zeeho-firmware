// 功能：获取蓝牙已配对设备列表：调用 Api_BtPhone::api_btPhone_getpairedlist 取回列表并记录日志后返回。
// 名称：GetBTPhonePairedList
// 地址：0x15288c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::GetBTPhonePairedList() */

void BtPhone::GetBTPhonePairedList(void)

{
  undefined4 *in_r0;
  QDebug *pQVar1;
  int in_r1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(in_r1 + 0xc0) == 0) {
    *in_r0 = &QListData::shared_null;
  }
  else {
    local_24 = 1;
    uStack_20 = 0x29c;
    local_1c = "../Menu/MenuSet/connection/btphone.cpp";
    local_18 = "QList<_BtBondedDeviceInfo> BtPhone::GetBTPhonePairedList()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"GetBTPhonePairedList");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"GetBTPhonePairedList");
    QDebug::operator<<(pQVar1,0x29c);
    QDebug::~QDebug(aQStack_28);
    Api_BtPhone::api_btPhone_getpairedlist();
  }
  return;
}
