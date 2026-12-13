// 功能：CtrlService：发送 ConfigExtend。
// 名称：sendConfigExtend
// 地址：0xf9308
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::CtrlService::sendConfigExtend(CarbitECSDK::ECMirrorConfig const&) */

undefined4 __thiscall
CarbitECSDK::CtrlService::sendConfigExtend(CtrlService *this,ECMirrorConfig *param_1)

{
  uint *puVar1;
  int *piVar2;
  byte bVar3;
  Value *pVVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  string *psVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  string *psVar13;
  int iVar14;
  string *psVar15;
  int *piVar17;
  int *piVar16;
  string *psVar18;
  undefined4 local_1a8;
  ushort local_190;
  ushort local_18e;
  ABuffer aAStack_188 [8];
  undefined4 *local_180;
  string *local_17c;
  string *psStack_178;
  Value aVStack_170 [24];
  Value aVStack_158 [24];
  Value aVStack_140 [24];
  Value aVStack_128 [24];
  uint *local_110;
  size_t local_10c;
  uint local_108 [4];
  uint *local_f8;
  size_t local_f4;
  uint local_f0;
  undefined4 local_ec;
  uint *local_e0;
  size_t local_dc;
  uint local_d8 [5];
  void *local_c4 [5];
  undefined4 *local_b0;
  int local_a0;
  void *local_9c;
  int local_94;
  int local_8c;
  int *local_88;
  int local_84;
  int local_80;
  int *local_78;
  undefined1 *local_74;
  undefined1 auStack_6c [36];
  undefined1 *local_48;
  undefined1 auStack_40 [28];

  Json::Value::Value(aVStack_170,0);
  Json::Value::Value(aVStack_158,0);
  Json::Value::Value(aVStack_140,0);
  Json::Value::Value(aVStack_128,0);
  Json::Reader::Reader((Reader *)local_c4);
  uVar6 = *(undefined4 *)(*(int *)(this + 0x20) + 0x20);
  *(undefined4 *)(*(int *)(this + 0x20) + 0x20) = 0;
  local_10c = 0;
  local_108[0] = local_108[0] & 0xffffff00;
  local_110 = local_108;
  if ((0 < *(short *)(param_1 + 0x1e)) && (*(int *)(param_1 + 0x20) != 0)) {
    pVVar4 = (Value *)Json::Value::operator[](aVStack_170,"viewAreaConfig");
    pVVar4 = (Value *)Json::Value::operator[](pVVar4,"initArea");
    Json::Value::Value((Value *)&local_e0,(uint)*(ushort *)(param_1 + 0x1c));
    Json::Value::operator=(pVVar4,(Value *)&local_e0);
    Json::Value::~Value((Value *)&local_e0);
    pVVar4 = (Value *)Json::Value::operator[](aVStack_170,"viewAreaConfig");
    pVVar4 = (Value *)Json::Value::operator[](pVVar4,"viewCount");
    Json::Value::Value((Value *)&local_e0,(int)*(short *)(param_1 + 0x1e));
    Json::Value::operator=(pVVar4,(Value *)&local_e0);
    Json::Value::~Value((Value *)&local_e0);
    if (0 < *(short *)(param_1 + 0x1e)) {
      iVar11 = 0;
      iVar14 = 0;
      do {
        Json::Value::clear(aVStack_140);
        Json::Value::clear(aVStack_128);
        pVVar4 = (Value *)Json::Value::operator[](aVStack_140,"index");
        Json::Value::Value((Value *)&local_e0,iVar14);
        Json::Value::operator=(pVVar4,(Value *)&local_e0);
        Json::Value::~Value((Value *)&local_e0);
        iVar7 = *(int *)(param_1 + 0x20) + iVar11;
        if (*(char *)(iVar7 + 2) != '\0') {
          if ((*(int *)(param_1 + 4) <
               (int)((uint)*(ushort *)(iVar7 + 4) + (uint)*(ushort *)(iVar7 + 8))) ||
             (*(int *)(param_1 + 8) <
              (int)((uint)*(ushort *)(iVar7 + 10) + (uint)*(ushort *)(iVar7 + 6)))) {
            ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: view rect error");
LAB_000f99de:
            if (local_110 != local_108) {
              psVar18 = (string *)0x0;
              local_1a8 = 0xfffffffe;
              psVar13 = (string *)0x0;
              goto LAB_000f9756;
            }
            local_1a8 = 0xfffffffe;
            goto LAB_000f9780;
          }
          pVVar4 = (Value *)Json::Value::operator[](aVStack_140,"originX");
          Json::Value::Value((Value *)&local_e0,
                             (uint)*(ushort *)(*(int *)(param_1 + 0x20) + iVar11 + 4));
          Json::Value::operator=(pVVar4,(Value *)&local_e0);
          Json::Value::~Value((Value *)&local_e0);
          pVVar4 = (Value *)Json::Value::operator[](aVStack_140,"originY");
          Json::Value::Value((Value *)&local_e0,
                             (uint)*(ushort *)(*(int *)(param_1 + 0x20) + iVar11 + 6));
          Json::Value::operator=(pVVar4,(Value *)&local_e0);
          Json::Value::~Value((Value *)&local_e0);
          pVVar4 = (Value *)Json::Value::operator[](aVStack_140,"width");
          Json::Value::Value((Value *)&local_e0,
                             (uint)*(ushort *)(*(int *)(param_1 + 0x20) + iVar11 + 8));
          Json::Value::operator=(pVVar4,(Value *)&local_e0);
          Json::Value::~Value((Value *)&local_e0);
          pVVar4 = (Value *)Json::Value::operator[](aVStack_140,"height");
          Json::Value::Value((Value *)&local_e0,
                             (uint)*(ushort *)(*(int *)(param_1 + 0x20) + iVar11 + 10));
          Json::Value::operator=(pVVar4,(Value *)&local_e0);
          Json::Value::~Value((Value *)&local_e0);
          iVar7 = *(int *)(param_1 + 0x20) + iVar11;
          if (*(char *)(iVar7 + 0xc) != '\0') {
            if (((uint)*(ushort *)(iVar7 + 8) <
                 (uint)*(ushort *)(iVar7 + 0xe) + (uint)*(ushort *)(iVar7 + 0x12)) ||
               ((uint)*(ushort *)(iVar7 + 10) <
                (uint)*(ushort *)(iVar7 + 0x10) + (uint)*(ushort *)(iVar7 + 0x14))) {
              ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: safeview rect error");
              goto LAB_000f99de;
            }
            pVVar4 = (Value *)Json::Value::operator[](aVStack_128,"originX");
            Json::Value::Value((Value *)&local_e0,
                               (uint)*(ushort *)(*(int *)(param_1 + 0x20) + iVar11 + 0xe));
            Json::Value::operator=(pVVar4,(Value *)&local_e0);
            Json::Value::~Value((Value *)&local_e0);
            pVVar4 = (Value *)Json::Value::operator[](aVStack_128,"originY");
            Json::Value::Value((Value *)&local_e0,
                               (uint)*(ushort *)(*(int *)(param_1 + 0x20) + iVar11 + 0x10));
            Json::Value::operator=(pVVar4,(Value *)&local_e0);
            Json::Value::~Value((Value *)&local_e0);
            pVVar4 = (Value *)Json::Value::operator[](aVStack_128,"width");
            Json::Value::Value((Value *)&local_e0,
                               (uint)*(ushort *)(*(int *)(param_1 + 0x20) + iVar11 + 0x12));
            Json::Value::operator=(pVVar4,(Value *)&local_e0);
            Json::Value::~Value((Value *)&local_e0);
            pVVar4 = (Value *)Json::Value::operator[](aVStack_128,"height");
            Json::Value::Value((Value *)&local_e0,
                               (uint)*(ushort *)(*(int *)(param_1 + 0x20) + iVar11 + 0x14));
            Json::Value::operator=(pVVar4,(Value *)&local_e0);
            Json::Value::~Value((Value *)&local_e0);
            pVVar4 = (Value *)Json::Value::operator[](aVStack_140,"safeArea");
            Json::Value::Value((Value *)&local_e0,aVStack_128);
            Json::Value::operator=(pVVar4,(Value *)&local_e0);
            Json::Value::~Value((Value *)&local_e0);
          }
          pVVar4 = (Value *)Json::Value::operator[](aVStack_170,"viewAreaConfig");
          pVVar4 = (Value *)Json::Value::operator[](pVVar4,"viewAreas");
          Json::Value::append(pVVar4,aVStack_140);
        }
        iVar14 = iVar14 + 1;
        iVar11 = iVar11 + 0x16;
      } while (iVar14 < *(short *)(param_1 + 0x1e));
    }
  }
  if ((0.0 < *(double *)(param_1 + 0x28)) && (0.0 < *(double *)(param_1 + 0x30))) {
    local_f4 = 0;
    local_f8 = (uint *)0x0;
    local_f0 = 0;
    local_ec = 0;
    sprintf((char *)&local_f8,"%.2f",*(double *)(param_1 + 0x28));
    pVVar4 = (Value *)Json::Value::operator[](aVStack_170,"screenPhysicsSize");
    pVVar4 = (Value *)Json::Value::operator[](pVVar4,"physWidth");
    Json::Value::Value((Value *)&local_e0,(char *)&local_f8);
    Json::Value::operator=(pVVar4,(Value *)&local_e0);
    Json::Value::~Value((Value *)&local_e0);
    local_f8 = (uint *)0x0;
    local_f4 = 0;
    local_f0 = 0;
    local_ec = 0;
    sprintf((char *)&local_f8,"%.2f",*(double *)(param_1 + 0x30));
    pVVar4 = (Value *)Json::Value::operator[](aVStack_170,"screenPhysicsSize");
    pVVar4 = (Value *)Json::Value::operator[](pVVar4,"physHeight");
    Json::Value::Value((Value *)&local_e0,(char *)&local_f8);
    Json::Value::operator=(pVVar4,(Value *)&local_e0);
    Json::Value::~Value((Value *)&local_e0);
  }
  if (0 < *(int *)(param_1 + 0x38)) {
    pVVar4 = (Value *)Json::Value::operator[](aVStack_170,"mirrorFeature");
    Json::Value::Value((Value *)&local_e0,*(int *)(param_1 + 0x38));
    Json::Value::operator=(pVVar4,(Value *)&local_e0);
    Json::Value::~Value((Value *)&local_e0);
  }
  pVVar4 = (Value *)Json::Value::operator[](aVStack_170,"supportFunction");
  Json::Value::Value((Value *)&local_e0,*(uint *)(param_1 + 0x40));
  Json::Value::operator=(pVVar4,(Value *)&local_e0);
  Json::Value::~Value((Value *)&local_e0);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_f8);
  uVar5 = local_108[0];
  puVar1 = local_110;
  if (local_f8 == &local_f0) {
    if (local_f4 != 0) {
      if (local_f4 == 1) {
        *(undefined1 *)local_110 = (undefined1)local_f0;
      }
      else {
        memcpy(local_110,&local_f0,local_f4);
      }
    }
    *(undefined1 *)((int)local_110 + local_f4) = 0;
  }
  else {
    local_110 = local_f8;
    if ((puVar1 == local_108) || (local_108[0] = local_f0, puVar1 == (uint *)0x0)) {
      local_108[0] = local_f0;
      local_f8 = &local_f0;
    }
    else {
      local_f8 = puVar1;
      local_f0 = uVar5;
    }
  }
  local_10c = local_f4;
  local_f4 = 0;
  *(undefined1 *)local_f8 = 0;
  if (local_f8 != &local_f0) {
    operator_delete(local_f8);
  }
  uVar12 = local_10c + 8;
  ecLog(1,2,"INFO","[CtrlService]sendConfigExtend: ReqConfigCapturerExtend = %s",local_110);
  ABuffer::ABuffer(aAStack_188,uVar12);
  *local_180 = CONCAT42((uint)(ushort)((short)uVar12 - 8),0x60);
  local_180[1] = 0;
  memcpy(local_180 + 2,local_110,local_10c);
  uVar5 = (**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20),local_180,uVar12,1);
  if (uVar12 == uVar5) {
    iVar11 = (**(code **)(**(int **)(this + 0x20) + 0x18))(*(int **)(this + 0x20),&local_190,8,1);
    if (iVar11 == 8) {
      if (local_18e != 0) {
        ABuffer::ABuffer((ABuffer *)&local_f8,(uint)local_18e);
        uVar5 = (**(code **)(**(int **)(this + 0x20) + 0x18))
                          (*(int **)(this + 0x20),local_f0,local_18e,1);
        uVar12 = (uint)local_18e;
        if (uVar12 == uVar5) {
          local_e0 = local_d8;
          FUN_000f925c((Value *)&local_e0,local_f0,uVar12 + local_f0);
          iVar11 = Json::Reader::parse((Reader *)local_c4,(string *)&local_e0,aVStack_158,true);
          if (local_e0 != local_d8) {
            operator_delete(local_e0);
          }
          if (iVar11 != 0) {
            Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
            uVar5 = local_108[0];
            puVar1 = local_110;
            if (local_e0 == local_d8) {
              if (local_dc != 0) {
                if (local_dc == 1) {
                  *(undefined1 *)local_110 = (undefined1)local_d8[0];
                }
                else {
                  memcpy(local_110,local_d8,local_dc);
                }
              }
              *(undefined1 *)((int)local_110 + local_dc) = 0;
            }
            else {
              local_110 = local_e0;
              if ((puVar1 == local_108) || (local_108[0] = local_d8[0], puVar1 == (uint *)0x0)) {
                local_108[0] = local_d8[0];
                local_e0 = local_d8;
              }
              else {
                local_e0 = puVar1;
                local_d8[0] = uVar5;
              }
            }
            local_10c = local_dc;
            local_dc = 0;
            *(undefined1 *)local_e0 = 0;
            if (local_e0 != local_d8) {
              operator_delete(local_e0);
            }
            ecLog(1,2,"INFO","[CtrlService]sendConfigExtend: RlyConfig = %s",local_110);
            ABuffer::~ABuffer((ABuffer *)&local_f8);
            goto LAB_000f9932;
          }
          ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: recv rly data is not json format");
        }
        else {
          ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: failed to recv rly msg, length %d",
                uVar12);
        }
        psVar18 = (string *)0x0;
        ABuffer::~ABuffer((ABuffer *)&local_f8);
        psVar13 = (string *)0x0;
        local_1a8 = 0xfffffffd;
        goto LAB_000f9748;
      }
LAB_000f9932:
      uVar5 = (uint)local_190;
      if (uVar5 == 0x61) {
        *(undefined4 *)(*(int *)(this + 0x20) + 0x20) = uVar6;
        Json::Value::getMemberNames_abi_cxx11_();
        if (local_17c != psStack_178) {
          psVar18 = local_17c;
          do {
            iVar11 = Json::Value::isMember(aVStack_158,psVar18);
            if (iVar11 == 0) {
              ecLog(1,3,&DAT_0029ecec,"[CtrlService]sendConfigExtend: rly msg no key[%s]",
                    *(undefined4 *)psVar18);
            }
            psVar18 = psVar18 + 0x18;
          } while (psStack_178 != psVar18);
        }
        psVar18 = psStack_178;
        psVar13 = local_17c;
        if ((*(uint *)(param_1 + 0x40) & 1) == 0) {
          local_1a8 = 0;
        }
        else {
          pVVar4 = (Value *)Json::Value::operator[](aVStack_158,"supportFunction");
          iVar11 = Json::Value::isUInt(pVVar4);
          if (iVar11 == 0) {
            local_1a8 = 0;
          }
          else {
            pVVar4 = (Value *)Json::Value::operator[](aVStack_158,"supportFunction");
            bVar3 = Json::Value::asUInt(pVVar4);
            local_1a8 = 0;
            this[0x80] = (CtrlService)(bVar3 & 1);
          }
        }
        goto LAB_000f9748;
      }
      ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: rlyCmdType of REQ_CONFIGCAPTUREREXTEND 0x%X"
            ,uVar5);
      if (local_190 == 0x7f03) {
        ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: authroization failed",uVar5);
        local_1a8 = 0xfffffffa;
        psVar18 = (string *)0x0;
        psVar13 = (string *)0x0;
        goto LAB_000f9748;
      }
      if (local_190 == 0x7f02) {
        ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: cmd no support",uVar5);
      }
    }
    else {
      ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: failed to recv rly");
    }
  }
  else {
    ecLog(1,4,"ERROR","[CtrlService]sendConfigExtend: failed to send ReqConfigCapturerExtend");
  }
  local_1a8 = 0xfffffffd;
  psVar18 = (string *)0x0;
  psVar13 = (string *)0x0;
LAB_000f9748:
  ABuffer::~ABuffer(aAStack_188);
  if (local_110 != local_108) {
LAB_000f9756:
    operator_delete(local_110);
  }
  if (psVar13 != psVar18) {
    psVar8 = psVar13 + 8;
    psVar15 = psVar13;
    do {
      if (*(string **)(psVar8 + -8) != psVar8) {
        operator_delete(*(string **)(psVar8 + -8));
      }
      psVar15 = psVar15 + 0x18;
      psVar8 = psVar8 + 0x18;
    } while (psVar15 != psVar18);
  }
  if (psVar13 != (string *)0x0) {
    operator_delete(psVar13);
  }
LAB_000f9780:
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_74 != auStack_6c) {
    operator_delete(local_74);
  }
  piVar2 = local_78;
  piVar9 = local_88;
  if (local_88 + 1 < local_78) {
    piVar16 = local_88 + 1;
    do {
      piVar17 = piVar16 + 1;
      iVar11 = *piVar16;
      iVar14 = iVar11 + 0x1e0;
      do {
        if (*(void **)(iVar11 + 0xc) != (void *)(iVar11 + 0x14)) {
          operator_delete(*(void **)(iVar11 + 0xc));
        }
        iVar11 = iVar11 + 0x28;
      } while (iVar14 != iVar11);
      piVar16 = piVar17;
    } while (piVar17 < piVar2);
  }
  iVar11 = local_94;
  if (piVar9 == piVar2) {
    for (; iVar11 != local_84; iVar11 = iVar11 + 0x28) {
      if (*(void **)(iVar11 + 0xc) != (void *)(iVar11 + 0x14)) {
        operator_delete(*(void **)(iVar11 + 0xc));
      }
    }
  }
  else {
    for (; iVar11 != local_8c; iVar11 = iVar11 + 0x28) {
      if (*(void **)(iVar11 + 0xc) != (void *)(iVar11 + 0x14)) {
        operator_delete(*(void **)(iVar11 + 0xc));
      }
    }
    for (iVar11 = local_80; local_84 != iVar11; iVar11 = iVar11 + 0x28) {
      if (*(void **)(iVar11 + 0xc) != (void *)(iVar11 + 0x14)) {
        operator_delete(*(void **)(iVar11 + 0xc));
      }
    }
  }
  if (local_9c != (void *)0x0) {
    for (piVar9 = local_88; piVar9 < local_78 + 1; piVar9 = piVar9 + 1) {
      operator_delete((void *)*piVar9);
    }
    operator_delete(local_9c);
  }
  if (local_c4[0] != (void *)0x0) {
    for (puVar10 = local_b0; puVar10 < (undefined4 *)(local_a0 + 4); puVar10 = puVar10 + 1) {
      operator_delete((void *)*puVar10);
    }
    operator_delete(local_c4[0]);
  }
  Json::Value::~Value(aVStack_128);
  Json::Value::~Value(aVStack_140);
  Json::Value::~Value(aVStack_158);
  Json::Value::~Value(aVStack_170);
  return local_1a8;
}
