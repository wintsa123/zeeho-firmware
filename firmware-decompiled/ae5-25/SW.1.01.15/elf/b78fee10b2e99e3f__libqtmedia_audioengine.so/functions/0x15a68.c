// 功能：功能未能确认；可见对 QAudioDeviceInfo、QListData::dispose 的调用。
// 名称：FUN_00015a68
// 地址：0x15a68
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015a68(undefined4 *param_1)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;
  QAudioDeviceInfo *this;

  iVar1 = FUN_000150aa(*param_1);
  if (iVar1 == 0) {
    pDVar3 = (Data *)*param_1;
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      this = *(QAudioDeviceInfo **)pDVar2;
      if (this != (QAudioDeviceInfo *)0x0) {
        QAudioDeviceInfo::~QAudioDeviceInfo(this);
        operator_delete(this);
      }
    }
    QListData::dispose(pDVar3);
  }
  return param_1;
}
