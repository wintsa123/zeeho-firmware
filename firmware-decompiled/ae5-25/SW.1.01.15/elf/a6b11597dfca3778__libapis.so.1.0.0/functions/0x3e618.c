// 功能：CfcpControl：设置 值。
// 名称：setValue
// 地址：0x3e618
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::setValue(VehiclePropValue const&) */

void __thiscall CfcpControl::setValue(CfcpControl *this,VehiclePropValue *param_1)

{
  longlong lVar1;
  uchar *puVar2;
  QDebug *pQVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  allocator *paVar12;
  QDebug aQStack_8c [4];
  uchar *local_88;
  int iStack_84;
  undefined4 local_7c;
  undefined4 uStack_78;
  char *local_74;
  char *local_70;
  char *local_6c;
  int local_68 [17];

  piVar4 = local_68;
  iVar10 = (*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38)) + *(int *)(param_1 + 0x48) +
           ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2) +
            (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2) +
           (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 3) * 2) * 4;
  paVar12 = (allocator *)(iVar10 + 0x44);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)&local_88,paVar12);
  puVar2 = local_88;
  local_68[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_68[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_68[8] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_68[5] = 0;
  local_68[0xd] = 0;
  local_68[9] = 0;
  local_68[0xb] = 0;
  local_68[0xe] = 0;
  *(short *)local_88 = (short)paVar12;
  *(short *)(local_88 + 2) = (short)iVar10 + 0x40;
  local_68[0] = *(int *)param_1;
  local_68[1] = *(int *)(param_1 + 4);
  lVar1 = *(longlong *)param_1;
  iVar6 = *(int *)(param_1 + 8);
  iVar7 = *(int *)(param_1 + 0xc);
  iVar8 = *(int *)(param_1 + 0x10);
  local_68[2] = iVar6;
  local_68[3] = iVar7;
  local_68[4] = iVar8;
  local_68[10] = local_68[6];
  local_68[0xc] = local_68[6];
  local_68[0xf] = local_68[6];
  iVar10 = isTempDebug();
  if (iVar10 != 0) {
    local_7c = 1;
    uStack_78 = 0x1a1;
    local_74 = "cfcpctrl/cfcpcontrol.cpp";
    local_70 = "void CfcpControl::setValue(const VehiclePropValue&)";
    local_6c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_8c,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CfcpControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"func:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setValue");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"value.timestamp:");
    hex(*(QTextStream **)pQVar3);
    QTextStream::operator<<(*(QTextStream **)pQVar3,lVar1);
    QDebug::maybeSpace(pQVar3);
    QDebug::~QDebug(aQStack_8c);
    local_7c = 1;
    uStack_78 = 0x1a2;
    local_74 = "cfcpctrl/cfcpcontrol.cpp";
    local_70 = "void CfcpControl::setValue(const VehiclePropValue&)";
    local_6c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_8c,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CfcpControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"func:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setValue");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"value.areaId:");
    hex(*(QTextStream **)pQVar3);
    QDebug::operator<<(pQVar3,iVar6);
    QDebug::~QDebug(aQStack_8c);
    local_7c = 1;
    uStack_78 = 0x1a3;
    local_74 = "cfcpctrl/cfcpcontrol.cpp";
    local_70 = "void CfcpControl::setValue(const VehiclePropValue&)";
    local_6c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_8c,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CfcpControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"func:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setValue");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"value.prop ID:");
    hex(*(QTextStream **)pQVar3);
    QDebug::operator<<(pQVar3,iVar7);
    QDebug::~QDebug(aQStack_8c);
    local_7c = 1;
    uStack_78 = 0x1a4;
    local_74 = "cfcpctrl/cfcpcontrol.cpp";
    local_70 = "void CfcpControl::setValue(const VehiclePropValue&)";
    local_6c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_8c,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CfcpControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"func:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setValue");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"value.status:");
    hex(*(QTextStream **)pQVar3);
    QDebug::operator<<(pQVar3,iVar8);
    QDebug::~QDebug(aQStack_8c);
  }
  local_68[5] = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2;
  local_68[7] = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2;
  local_68[9] = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 3;
  local_68[0xb] = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38);
  local_68[0xd] = *(undefined4 *)(param_1 + 0x48);
  piVar11 = (int *)(puVar2 + 4);
  do {
    iVar10 = *piVar4;
    iVar6 = piVar4[1];
    piVar4 = piVar4 + 2;
    *piVar11 = iVar10;
    piVar11[1] = iVar6;
    piVar11 = piVar11 + 2;
  } while (piVar4 != local_68 + 0x10);
  pvVar5 = *(void **)(param_1 + 0x14);
  if (pvVar5 == *(void **)(param_1 + 0x18)) {
    iVar10 = 0x44;
  }
  else {
    memcpy(puVar2 + 0x44,pvVar5,(int)*(void **)(param_1 + 0x18) - (int)pvVar5);
    iVar10 = 0x48;
  }
  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x20)) {
    for (uVar9 = 0; uVar9 < (uint)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2);
        uVar9 = uVar9 + 1) {
      *(undefined4 *)(puVar2 + iVar10) = *(undefined4 *)(*(int *)(param_1 + 0x20) + uVar9 * 4);
      iVar10 = iVar10 + 4;
    }
  }
  pvVar5 = *(void **)(param_1 + 0x2c);
  if (*(void **)(param_1 + 0x30) != pvVar5) {
    memcpy(puVar2 + iVar10,pvVar5,(int)*(void **)(param_1 + 0x30) - (int)pvVar5);
    iVar10 = iVar10 + 8;
  }
  pvVar5 = *(void **)(param_1 + 0x38);
  if (*(void **)(param_1 + 0x3c) != pvVar5) {
    memcpy(puVar2 + iVar10,pvVar5,(int)*(void **)(param_1 + 0x3c) - (int)pvVar5);
    iVar10 = iVar10 + (*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38));
  }
  if (*(size_t *)(param_1 + 0x48) != 0) {
    memcpy(puVar2 + iVar10,*(void **)(param_1 + 0x44),*(size_t *)(param_1 + 0x48));
  }
  iVar10 = isTempDebug();
  if (iVar10 != 0) {
    hex_array_printf(this,"setValue","doSetValueFromClient debug dump:",local_88,
                     iStack_84 - (int)local_88);
  }
  iVar10 = write(this,(vector *)&local_88);
  if (iVar10 < 0) {
    local_7c = 1;
    uStack_78 = 0x1d9;
    local_74 = "cfcpctrl/cfcpcontrol.cpp";
    local_70 = "void CfcpControl::setValue(const VehiclePropValue&)";
    local_6c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_8c,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CfcpControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1d9);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"func:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setValue");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Failed to tx message: retval=");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar10);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,", errno=");
    piVar4 = __errno_location();
    QDebug::operator<<(pQVar3,*piVar4);
    QDebug::~QDebug(aQStack_8c);
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_88);
  return;
}
