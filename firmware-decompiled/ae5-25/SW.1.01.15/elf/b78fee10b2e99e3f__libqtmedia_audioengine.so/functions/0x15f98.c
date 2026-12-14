// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAudioDeviceInfo::availableDevices、QAudioDeviceInfo::defaultInputDevice、QAudioDeviceInfo::~QAudioDeviceInfo、FUN_00015a68、QAudioDeviceInfo::QAudioDeviceInfo，操作全局量 LAB_00015ffe，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015f98
// 地址：0x15f98
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015f98(int param_1,QString *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QString *this;
  int iVar2;
  QString *local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  this = (QString *)&uStack_24;
  local_2c = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  QString::operator=((QString *)(param_1 + 0x1c),param_2);
  QAudioDeviceInfo::availableDevices(&local_2c,0);
  iVar2 = 0;
  do {
    if (*(int *)(local_2c + 0xc) - *(int *)(local_2c + 8) <= iVar2) {
      QAudioDeviceInfo::defaultInputDevice();
      QAudioDeviceInfo::operator=((QAudioDeviceInfo *)(param_1 + 0x34),(QAudioDeviceInfo *)this);
LAB_00015ffe:
      QAudioDeviceInfo::~QAudioDeviceInfo((QAudioDeviceInfo *)this);
      FUN_00015a68(&local_2c);
      return;
    }
    QAudioDeviceInfo::QAudioDeviceInfo
              ((QAudioDeviceInfo *)&uStack_28,
               *(QAudioDeviceInfo **)(local_2c + (*(int *)(local_2c + 8) + iVar2) * 4 + 0x10));
    QAudioDeviceInfo::deviceName();
    iVar1 = operator==((QString *)(param_1 + 0x1c),this);
    FUN_000150d4(this);
    if (iVar1 != 0) {
      QAudioDeviceInfo::operator=
                ((QAudioDeviceInfo *)(param_1 + 0x34),(QAudioDeviceInfo *)&uStack_28);
      this = (QString *)&uStack_28;
      goto LAB_00015ffe;
    }
    iVar2 = iVar2 + 1;
    QAudioDeviceInfo::~QAudioDeviceInfo((QAudioDeviceInfo *)&uStack_28);
  } while( true );
}
