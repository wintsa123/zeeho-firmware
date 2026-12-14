// 功能：实现 CsrBtGattAttFindInfoCfmHandler：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrBtGattValidateBtConnIdByMtu、CsrBtGattDiscoverCharacDescriptorsIndSend、attlib_find_info_req、CsrBtGattStdBtConnIdCfmSend，使用字符串 "ATT_FIND_INFO_CFM received with invalid reque…"，并访问全局量 LAB_00…
// 名称：CsrBtGattAttFindInfoCfmHandler
// 地址：0x2d22ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttFindInfoCfmHandler(int param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined2 *puVar9;
  short *psVar10;
  int iVar11;
  bool bVar12;
  undefined1 auStack_3a [2];
  undefined2 local_38 [2];
  uint local_34;
  undefined1 local_30;
  int local_2c;

  puVar9 = *(undefined2 **)(param_1 + 0xc);
  local_2c = __stack_chk_guard;
  iVar3 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindCid,puVar9 + 2);
  if (((iVar3 == 0) || (*(int *)(iVar3 + 0x10) == 0)) ||
     (iVar4 = CsrBtGattValidateBtConnIdByMtu
                        (param_1,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 8),auStack_3a)
     , iVar4 == 0)) goto LAB_002d2398;
  cVar6 = *(char *)(iVar3 + 0x14);
  uVar7 = (uint)(ushort)puVar9[0xe];
  if ((cVar6 == '\x04') && ((uVar7 + 0x87 & 0xffff) < 2)) goto LAB_002d2398;
  psVar10 = *(short **)(iVar3 + 0x10);
  if (*psVar10 == 0xf) {
    uVar2 = psVar10[7];
    if (uVar7 == 10) {
      if (cVar6 != '\x03') goto LAB_002d2430;
      uVar8 = 0x2e;
      uVar7 = 0;
    }
    else {
      if (uVar7 < 0xb) {
        if (uVar7 == 0) {
          if (cVar6 != '\x04') {
            sVar1 = puVar9[4];
            uVar5 = *(uint *)(puVar9 + 6);
            if (cVar6 != '\x05') goto LAB_002d23ea;
            goto LAB_002d244e;
          }
          goto LAB_002d2422;
        }
LAB_002d2430:
        uVar8 = 0x2d;
      }
      else {
        if (1 < uVar7 - 0xff79) goto LAB_002d2430;
        sVar1 = puVar9[4];
        uVar5 = *(uint *)(puVar9 + 6);
        if (cVar6 == '\x05') {
          if (uVar7 == 0xff79) goto LAB_002d2398;
LAB_002d244e:
          uVar8 = 0x2e;
          uVar7 = 0xe;
          goto LAB_002d2414;
        }
LAB_002d23ea:
        if (sVar1 == 1) {
          bVar12 = 0x2802 < uVar5;
          if (uVar5 != 0x2803) {
            bVar12 = uVar5 != 0x2800;
          }
          if (!bVar12 || (uVar5 == 0x2803 || uVar5 == 0x2801)) {
            *(undefined1 *)(iVar3 + 0x14) = 5;
            if (puVar9[0xe] == -0x87) goto LAB_002d2398;
            goto LAB_002d244e;
          }
        }
        CsrBtGattDiscoverCharacDescriptorsIndSend(iVar3,puVar9[3],sVar1,puVar9 + 6);
        if ((ushort)puVar9[3] < uVar2) {
          if (puVar9[0xe] == 0) {
            attlib_find_info_req(CSR_BT_GATT_IFACEQUEUE,puVar9[2],puVar9[3] + 1,psVar10[7],0);
          }
          goto LAB_002d2398;
        }
        cVar6 = *(char *)(iVar3 + 0x14);
        uVar8 = 0x2e;
        uVar7 = 0;
      }
      if (cVar6 == '\x04') goto LAB_002d2422;
      if (cVar6 == '\x05') {
        uVar8 = 0x2e;
        uVar7 = 0xe;
      }
    }
LAB_002d2414:
    CsrBtGattStdBtConnIdCfmSend
              (0x8016,*(undefined4 *)(iVar3 + 0xc),uVar7,uVar8,*(undefined4 *)(iVar3 + 8));
  }
  else {
    if (*psVar10 != 0x12) {
      CsrStateEventExceptionWithInfo
                ("ATT_FIND_INFO_CFM received with invalid request type ",0x12,*puVar9,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                 ,0x592);
      goto LAB_002d2398;
    }
    iVar11 = param_1 + 0x40;
    iVar4 = CsrCmnListSearch(iVar11,CsrBtGattConnInstFindConnectedCid,puVar9 + 2);
    if (iVar4 == 0) {
      CsrStateEventExceptionWithInfo
                ("ATT_FIND_INFO_CFM received with no Conn Instance",0x12,*puVar9,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                 ,0x58b);
      goto LAB_002d2398;
    }
    if ((puVar9[0xe] == 0) || (puVar9[0xe] == -0x87)) {
      if ((*(char *)(iVar3 + 0x14) == '\x02') &&
         ((puVar9[4] == 1 && (*(int *)(puVar9 + 6) == 0x2902)))) {
        local_38[0] = puVar9[2];
        local_34 = CONCAT22(puVar9[3],*(undefined2 *)(iVar4 + 0x4c));
        *(uint *)(iVar4 + 0x4c) = local_34;
        local_30 = 1;
        CsrCmnListIterate(iVar11,CsrBtGattConnInstUpdateServiceHandle,local_38);
      }
      *(undefined1 *)(iVar3 + 0x14) = 5;
      if (puVar9[0xe] != 0) goto LAB_002d2398;
      uVar7 = *(uint *)(iVar4 + 0x4c);
      *(short *)(iVar3 + 0x16) = (short)(uVar7 >> 0x10);
      if (uVar7 >> 0x10 != 0) {
        *(undefined1 *)(iVar3 + 0x14) = 2;
        CsrBtGattWriteServiceChangedHandler(iVar3);
        goto LAB_002d2398;
      }
      local_38[0] = puVar9[2];
      local_30 = (undefined1)(uVar7 >> 0x10);
      local_34 = uVar7;
    }
    else {
      local_34 = *(uint *)(iVar4 + 0x4c);
      local_38[0] = puVar9[2];
      local_30 = 0;
    }
    CsrCmnListIterate(iVar11,CsrBtGattConnInstUpdateServiceHandle,local_38);
  }
LAB_002d2422:
  CsrBtGattQueueRestoreHandler(param_1,iVar3);
LAB_002d2398:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
