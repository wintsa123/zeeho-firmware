// 功能：SetupRearFilter：初始化 数据。
// 名称：initData
// 地址：0x9bbe8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::initData() */

bool SetupRearFilter::initData(void)

{
  SetupRearFilter *in_r0;
  undefined4 in_r3;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;

  local_14 = in_r3;
  tr((char *)&local_14,"Front Filter",0);
  loadInfo(in_r0,(QString *)&SetupStrIdConst::setupAudioFrontFilter,(QString *)&local_14);
  QString::~QString((QString *)&local_14);
  tr((char *)&local_14,"Rear Filter",0);
  loadInfo(in_r0,(QString *)&SetupStrIdConst::setupAudioRearFilter,(QString *)&local_14);
  QString::~QString((QString *)&local_14);
  tr((char *)&local_14,"Sub Filter",0);
  loadInfo(in_r0,(QString *)&SetupStrIdConst::setupAudioSubFilter,(QString *)&local_14);
  QString::~QString((QString *)&local_14);
  iVar1 = *(int *)(*(int *)(in_r0 + 0x44) + 0xc) - *(int *)(*(int *)(in_r0 + 0x44) + 8);
  if (0 < iVar1) {
    *(undefined4 *)(in_r0 + 0x30) = 0;
    getSlopeList((QString *)&local_14);
    uVar2 = *(undefined4 *)(in_r0 + 0x38);
    *(undefined4 *)(in_r0 + 0x38) = local_14;
    local_14 = uVar2;
    QList<int>::~QList((QList<int> *)&local_14);
  }
  return 0 < iVar1;
}
