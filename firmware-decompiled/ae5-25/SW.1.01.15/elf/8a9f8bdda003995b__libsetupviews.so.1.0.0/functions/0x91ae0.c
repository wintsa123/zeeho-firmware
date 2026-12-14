// 功能：SetupRearFilter::exeFilter：取当前滤波配置，按滤波器标识（前/后/超低音）把类型、斜率、相位、增益等参数打包，调用 AudioControl::setFilter 分别应用通道 0/2/5（并额外应用 1/3）。
// 名称：exeFilter
// 地址：0x91ae0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::exeFilter() */

void __thiscall SetupRearFilter::exeFilter(SetupRearFilter *this)

{
  QSharedPointer *pQVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  QString *local_2c [2];
  undefined2 local_24 [2];
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;

  pQVar1 = (QSharedPointer *)
           QList<QSharedPointer<_FilterInfo>>::at
                     ((QList<QSharedPointer<_FilterInfo>> *)(this + 0x44),*(int *)(this + 0x30));
  QSharedPointer<_FilterInfo>::QSharedPointer((QSharedPointer<_FilterInfo> *)local_2c,pQVar1);
  if (local_2c[0] != (QString *)0x0) {
    uVar2 = AudioControl::getInstance();
    local_1c = *(undefined4 *)(local_2c[0] + 8);
    local_20 = *(undefined4 *)(local_2c[0] + 0xc);
    local_18 = (undefined2)*(undefined4 *)(local_2c[0] + 0x10);
    local_16 = (undefined2)*(undefined4 *)(local_2c[0] + 0x14);
    local_24[0] = (undefined2)*(undefined4 *)(local_2c[0] + 0x1c);
    local_14 = (undefined2)*(undefined4 *)(local_2c[0] + 0x18);
    iVar3 = operator==(local_2c[0],(QString *)&SetupStrIdConst::setupAudioFrontFilter);
    if (iVar3 == 0) {
      iVar3 = operator==(local_2c[0],(QString *)&SetupStrIdConst::setupAudioRearFilter);
      if (iVar3 == 0) {
        iVar3 = operator==(local_2c[0],(QString *)&SetupStrIdConst::setupAudioSubFilter);
        if (iVar3 == 0) goto LAB_00091b00;
        uVar4 = 5;
      }
      else {
        AudioControl::setFilter(uVar2,2,local_24);
        uVar4 = 3;
      }
    }
    else {
      AudioControl::setFilter(uVar2,0,local_24);
      uVar4 = 1;
    }
    AudioControl::setFilter(uVar2,uVar4,local_24);
  }
LAB_00091b00:
  QSharedPointer<_FilterInfo>::~QSharedPointer((QSharedPointer<_FilterInfo> *)local_2c);
  return;
}
