// 功能：获取蓝牙扫描设备列表：Api_BtPhone 存在时复制其 +0x4b8 处的 QList<BtFoundDeviceInfo> 返回，否则返回空列表。
// 名称：GetBTPhoneList
// 地址：0x168b94
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::GetBTPhoneList() */

void BtFindDevice::GetBTPhoneList(void)

{
  QList<BtFoundDeviceInfo> *in_r0;
  QDebug *pQVar1;
  int in_r1;
  QDebug aQStack_28 [4];
  undefined4 *local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(in_r1 + 0xb0) == 0) {
    *(undefined4 **)in_r0 = &QListData::shared_null;
    local_24 = &QListData::shared_null;
    QList<BtFoundDeviceInfo>::~QList((QList<BtFoundDeviceInfo> *)&local_24);
  }
  else {
    local_24 = (undefined4 *)0x1;
    uStack_20 = 0x1e8;
    local_1c = "../Menu/MenuSet/connection/btfinddevice.cpp";
    local_18 = "QList<BtFoundDeviceInfo> BtFindDevice::GetBTPhoneList()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"GetBTPhoneList");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"GetBTPhoneList");
    QDebug::operator<<(pQVar1,0x1e8);
    QDebug::~QDebug(aQStack_28);
    QList<BtFoundDeviceInfo>::QList(in_r0,(QList *)(*(int *)(in_r1 + 0xb0) + 0x4b8));
  }
  return;
}
