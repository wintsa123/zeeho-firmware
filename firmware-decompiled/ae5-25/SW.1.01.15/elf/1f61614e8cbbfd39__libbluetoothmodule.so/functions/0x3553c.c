// 功能：BtPhoneModule：清除 CallTimeInfo。
// 名称：clearCallTimeInfo
// 地址：0x3553c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::clearCallTimeInfo() */

void BtPhoneModule::clearCallTimeInfo(void)

{
  int in_r0;
  AutoPrint aAStack_18 [12];

  AutoPrint::AutoPrint(aAStack_18,"btphonemodule.cpp","clearCallTimeInfo");
  if (*(int *)(in_r0 + 0x1c) != 0) {
    QObject::killTimer(in_r0);
    *(undefined4 *)(in_r0 + 0x1c) = 0;
  }
  *(undefined4 *)(in_r0 + 0xa4) = 0;
  *(undefined4 *)(in_r0 + 300) = 0;
  AutoPrint::~AutoPrint(aAStack_18);
  return;
}
