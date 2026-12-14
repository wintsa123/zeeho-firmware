// 功能：InstanceElecConsume::slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME：处理 MCU 瞬时电耗信号(非 0xffff 时)：换算后追加到 QList<QPoint>(this+8) 并写文件，超过 1000 点删除最旧，计数到 1000 时重建文件并重写全部缓存点。
// 名称：slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME
// 地址：0x182afc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME(int) */

void __thiscall
InstanceElecConsume::slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME(InstanceElecConsume *this,int param_1)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  QList<QPoint> *this_00;
  undefined4 local_40;
  int iStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  if (param_1 != 0xffff) {
    iVar1 = CaculateElectConsume(param_1);
    local_38 = 1;
    uStack_34 = 0x8b;
    local_30 =
    "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/Menu/ZeehoSet/PkwhDataInfo.h"
    ;
    local_2c = "void InstanceElecConsume::slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME(int)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"InstanceElecConsume");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
    QTextStream::operator<<(*(QTextStream **)pQVar2,*(uint *)(this + 0x24));
    pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME");
    QDebug::operator<<(pQVar2,0x8b);
    QDebug::~QDebug((QDebug *)&local_40);
    if (MCUCOMModule::m_Instance == 0) {
      local_38 = 1;
      uStack_34 = 0x5b7;
      local_30 = "../../module/mcucommodule/mcucommodule.h";
      local_2c = "static MCUCOMModule* MCUCOMModule::GetInstance()";
      local_28 = "default";
      QMessageLogger::debug
                ((char *)&local_38,
                 "[mcucom] GetInstance: MCUCOMmodule not running, please try later!");
    }
    MCUCOMModule::mcucom_get_TripInfo_1();
    uVar3 = local_38;
    this_00 = (QList<QPoint> *)(this + 8);
    local_40 = local_38;
    iStack_3c = iVar1;
    QList<QPoint>::append(this_00,(QPoint *)&local_40);
    local_40 = uVar3;
    iStack_3c = iVar1;
    WritePoint(this,uVar3,iVar1);
    uVar3 = extraout_r1;
    if (1000 < *(int *)(*(int *)(this + 8) + 0xc) - *(int *)(*(int *)(this + 8) + 8)) {
      QList<QPoint>::detach(this_00);
      puVar4 = *(uint **)(this + 8);
      if (1 < *puVar4) {
        QList<QPoint>::detach(this_00);
        puVar4 = *(uint **)(this + 8);
      }
      if ((void *)puVar4[puVar4[2] + 4] != (void *)0x0) {
        operator_delete((void *)puVar4[puVar4[2] + 4],8);
      }
      QListData::erase((void **)this_00);
      uVar3 = extraout_r1_00;
    }
    if (*(int *)(this + 0x24) + 1U < 0x3e9) {
      *(uint *)(this + 0x24) = *(int *)(this + 0x24) + 1U;
    }
    else {
      *(undefined4 *)(this + 0x24) = 0;
      QFile::resize(CONCAT44(uVar3,this + 0x10));
      QFileDevice::flush();
      for (iVar1 = 0; iVar1 < *(int *)(*(int *)(this + 8) + 0xc) - *(int *)(*(int *)(this + 8) + 8);
          iVar1 = iVar1 + 1) {
        QList<QPoint>::detach(this_00);
        puVar5 = *(undefined4 **)
                  (*(int *)(this + 8) + (*(int *)(*(int *)(this + 8) + 8) + iVar1) * 4 + 0x10);
        WritePoint(this,*puVar5,puVar5[1]);
      }
    }
  }
  return;
}
