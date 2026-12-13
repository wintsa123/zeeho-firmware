// 功能：BlueToothModule：保存 FolderListInfo。
// 名称：saveFolderListInfo
// 地址：0x31e2c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::saveFolderListInfo(BtFolderInfoList*) */

void __thiscall BlueToothModule::saveFolderListInfo(BlueToothModule *this,BtFolderInfoList *param_1)

{
  QDebug *pQVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x8c0;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::saveFolderListInfo(BtFolderInfoList*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"saveFolderListInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8c0);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x98) == 0) {
    local_2c = 1;
    uStack_28 = 0x8c3;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "void BlueToothModule::saveFolderListInfo(BtFolderInfoList*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"check playerListInfo  mem!");
    QDebug::~QDebug(aQStack_30);
  }
  puVar4 = *(undefined4 **)(this + 0x98);
  *puVar4 = *(undefined4 *)param_1;
  *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(param_1 + 4);
  local_2c = 1;
  uStack_28 = 0x8c8;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::saveFolderListInfo(BtFolderInfoList*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"folderlistinfo->wNumberOfItems ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(ushort *)(*(int *)(this + 0x98) + 4));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"folderlistinfo->eRespStatus");
  QDebug::operator<<(pQVar1,**(int **)(this + 0x98));
  QDebug::~QDebug(aQStack_30);
  piVar5 = *(int **)(this + 0x98);
  if (*(ushort *)(piVar5 + 1) == 0) {
    this[0xb0] = (BlueToothModule)0x1;
    bVar2 = false;
  }
  else {
    iVar7 = *piVar5;
    memcpy((void *)piVar5[2],*(void **)(param_1 + 8),(uint)*(ushort *)(piVar5 + 1) * 0x58);
    if (this[0xb0] == (BlueToothModule)0x0) {
      bVar2 = iVar7 == 0;
    }
    else {
      bVar2 = false;
    }
  }
  btSendFloderList(SUB41(this,0),bVar2,(bool)this[0xb1]);
  if (this[0xb1] != (BlueToothModule)0x0) {
    this[0xb1] = (BlueToothModule)0x0;
  }
  if (this[0xb2] != (BlueToothModule)0x0) {
    this[0xb2] = (BlueToothModule)0x0;
  }
  if ((**(int **)(this + 0x98) == 0) && (this[0xb0] == (BlueToothModule)0x0)) {
    uVar3 = *(int *)(this + 0xa8) + *(int *)(this + 0xa4);
    uVar6 = *(int *)(this + 0xa4) + *(int *)(this + 0xac);
    *(uint *)(this + 0xa8) = uVar3;
    *(uint *)(this + 0xac) = uVar6;
    BlueToothModuleImpl::BTAudioIMPL_getFolderInfo
              (*(BlueToothModuleImpl **)(this + 0x5c),*(void **)(this + 0x8c),uVar3,uVar6);
  }
  return;
}
