// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001512e、QAudioDeviceInfo::availableDevices、FUN_00015274、FUN_000152be、FUN_000150aa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014ef4
// 地址：0x14ef4
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00014ef4(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  Data *pDVar5;
  int iVar6;
  int iVar7;
  QAudioDeviceInfo *this;
  int iVar8;
  uint uVar9;
  Data *local_2c;
  int local_28;
  int local_24 [2];

  local_24[0] = *(int *)(param_1 + 0x10);
  iVar6 = param_1 + 0x10;
  iVar7 = 0;
  *(undefined4 **)(param_1 + 0x10) = &QListData::shared_null;
  FUN_0001512e(local_24);
  QAudioDeviceInfo::availableDevices(&local_2c,0);
  do {
    if (*(int *)(local_2c + 0xc) - *(int *)(local_2c + 8) <= iVar7) {
      if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) != *(int *)(*(int *)(param_1 + 0x10) + 8)) {
        FUN_00015274(iVar6);
        iVar7 = *(int *)(param_1 + 0x10);
        iVar8 = *(int *)(iVar7 + 8);
        FUN_00015274(iVar6);
        iVar3 = *(int *)(param_1 + 0x10);
        iVar4 = *(int *)(iVar3 + 0xc);
        FUN_00015274(iVar6);
        local_28 = iVar7 + 0x10 + iVar8 * 4;
        local_24[0] = iVar3 + 0x10 + iVar4 * 4;
        FUN_000152be(&local_28,local_24,
                     *(int *)(param_1 + 0x10) + 0x10 + *(int *)(*(int *)(param_1 + 0x10) + 8) * 4,0)
        ;
      }
      iVar6 = FUN_000150aa(local_2c);
      if (iVar6 == 0) {
        iVar6 = *(int *)(local_2c + 8);
        pDVar5 = local_2c + *(int *)(local_2c + 0xc) * 4 + 0x10;
        while (local_2c + iVar6 * 4 + 0x10 != pDVar5) {
          pDVar5 = pDVar5 + -4;
          this = *(QAudioDeviceInfo **)pDVar5;
          if (this != (QAudioDeviceInfo *)0x0) {
            QAudioDeviceInfo::~QAudioDeviceInfo(this);
            operator_delete(this);
          }
        }
        QListData::dispose(local_2c);
      }
      return;
    }
    iVar8 = 0;
    QAudioDeviceInfo::supportedSampleRates();
    while( true ) {
      if (*(int *)(local_24[0] + 0xc) - *(int *)(local_24[0] + 8) <= iVar8) break;
      puVar2 = *(uint **)(param_1 + 0x10);
      uVar9 = *(uint *)(local_24[0] + (*(int *)(local_24[0] + 8) + iVar8) * 4 + 0x10);
      puVar1 = puVar2 + puVar2[3] + 4;
      do {
        if (puVar2 + puVar2[2] + 4 == puVar1) {
          if (*puVar2 < 2) {
            puVar1 = (uint *)QListData::append();
            *puVar1 = uVar9;
          }
          else {
            puVar1 = (uint *)FUN_000151fc(iVar6,0x7fffffff,1);
            *puVar1 = uVar9;
          }
          break;
        }
        puVar1 = puVar1 + -1;
      } while (uVar9 != *puVar1);
      iVar8 = iVar8 + 1;
    }
    iVar7 = iVar7 + 1;
    FUN_0001512e(local_24);
  } while( true );
}
