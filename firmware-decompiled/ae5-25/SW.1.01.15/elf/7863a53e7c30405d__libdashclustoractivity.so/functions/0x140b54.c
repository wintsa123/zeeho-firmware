// 功能：设置蓝牙电话通话音量：按通道名映射到 "phone"/"media" 字符串并调用 Api_BtPhone::setChannelVolume。
// 名称：SetCurrentVolume
// 地址：0x140b54
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VolumeSet::SetCurrentVolume(QString, int) */

void VolumeSet::SetCurrentVolume(undefined4 param_1,QString *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;

  pcVar1 = (char *)Api_BtPhone::getInstance();
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = QString::operator==(param_2,&DAT_0019c6a1);
  if (iVar2 == 0) {
    iVar2 = QString::operator==(param_2,&DAT_0019f88c);
    if (iVar2 == 0) {
      return;
    }
    pcVar3 = "media";
  }
  else {
    pcVar3 = "phone";
  }
  Api_BtPhone::setChannelVolume(pcVar1,(int)pcVar3);
  return;
}
