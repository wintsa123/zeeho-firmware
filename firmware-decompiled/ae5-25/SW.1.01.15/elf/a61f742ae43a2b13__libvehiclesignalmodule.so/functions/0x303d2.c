// 功能：在对象内循环生成电量和车速样本，发出电量、速度、灯光和元对象通知。该函数的电量来自本地计数，不能用来证明 MCU 数据流。
// 名称：updateInfo
// 地址：0x303d2
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModuleImpl::updateInfo() */

void VehicleSignalModuleImpl::updateInfo(void)

{
  VehicleSignalModuleImpl *in_r0;
  uint __seed;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvStack_10;

  // 0x303dc 至 0x303ee 将正电量递减，非正时回到 100，速度在 1 和 120 间切换。
  if (*(int *)(in_r0 + 8) < 1) {
    iVar1 = 100;
  }
  else {
    iVar1 = *(int *)(in_r0 + 8) + -1;
  }
  *(int *)(in_r0 + 8) = iVar1;
  if (*(int *)(in_r0 + 0xc) == 1) {
    uVar2 = 0x78;
  }
  else {
    uVar2 = 1;
  }
  *(undefined4 *)(in_r0 + 0xc) = uVar2;
  if (*(int *)(in_r0 + 0x10) < 0x19) {
    iVar3 = 0x21;
  }
  else {
    iVar3 = *(int *)(in_r0 + 0x10) + -1;
  }
  *(int *)(in_r0 + 0x10) = iVar3;
  if (*(int *)(in_r0 + 0x14) < 0x17) {
    iVar3 = *(int *)(in_r0 + 0x14) + 1;
  }
  else {
    iVar3 = 0x15;
  }
  *(int *)(in_r0 + 0x14) = iVar3;
  *(int *)(in_r0 + 0x18) = *(int *)(in_r0 + 0x18) + 1;
  *(int *)(in_r0 + 0x1c) = *(int *)(in_r0 + 0x1c) + 1;
  updateElectricPercent(in_r0,iVar1);
  updateCurrentSpeend(in_r0,*(int *)(in_r0 + 0xc));
  __seed = time((time_t *)0x0);
  srand(__seed);
  rand();
  updateLampStatus();
  pvStack_10 = (void *)0x0;
  QMetaObject::activate((QObject *)in_r0,(QMetaObject *)&staticMetaObject,0xc,&pvStack_10);
  return;
}
