// 功能：大型分派函数：按操作码 param_2（0–0x1A）调用 Api_VeData 各处理函数，覆盖时间/温度/电压/转速/车速/油量/冷却液/配置字/setItem/车辆数据与数据模式的读写搬运。
// 名称：FUN_0002116c
// 地址：0x2116c
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

void FUN_0002116c(Api_VeData *param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  Api_VeData AVar6;
  char *pcVar7;
  uint uVar8;
  _sTypeInfo_Vehic *p_Var9;
  char cVar10;
  Api_VeData AVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  _sTypeInfo_Vehic *p_Var15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  bool bVar18;
  uint in_fpscr;
  double dVar19;
  undefined1 auStack_f8 [112];
  undefined4 local_88 [17];
  code *pcStack_44;
  QDebug aQStack_3c [4];
  undefined4 uStack_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  code *pcStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  char *pcStack_18;

  switch(param_2) {
  case 0:
    puVar17 = (undefined4 *)param_3[2];
    puVar16 = (undefined4 *)param_3[3];
    uVar2 = *(undefined1 *)param_3[1];
    memcpy(auStack_f8,puVar16 + 1,0x6c);
    Api_VeData::api_logic_time(param_1,uVar2,*puVar17,*puVar16);
    break;
  case 1:
    Api_VeData::api_logic_temperature(param_1,*(uchar *)param_3[1],*(int *)param_3[2]);
    return;
  case 2:
    if (*(byte *)param_3[1] < 4) {
      pcVar7 = (char *)&DAT_000366ad;
      if (DAT_000366ad < 10) {
        cVar10 = DAT_000366ad + 1;
      }
      else {
        uVar8 = (uint)*(ushort *)(param_1 + 0xaa);
        pcVar7 = &DAT_000366ac;
        if (DAT_000366ac == '\x01') {
          if (uVar8 - 0x77 < 0x20) {
            DAT_000366ac = 0;
            return;
          }
          return;
        }
        if (DAT_000366ac == '\x02') {
          if (uVar8 - 0x74 < 0x1f) {
            DAT_000366ac = 0;
            return;
          }
          return;
        }
        if (uVar8 < 0x73) {
          cVar10 = '\x01';
        }
        else {
          if (uVar8 < 0x97) {
            return;
          }
          cVar10 = '\x02';
        }
      }
      *pcVar7 = cVar10;
    }
    return;
  case 3:
    if (*(char *)param_3[1] != -1) {
      return;
    }
    iVar12 = *(int *)(param_1 + 0x38);
    if (*(int *)(param_1 + 8) == 0) {
      *(int *)(param_1 + 0x38) = iVar12 + 1;
      if (iVar12 + 1 < *(int *)(param_1 + 0x34)) goto LAB_0001f372;
      uVar4 = 1;
LAB_0001f366:
      *(undefined4 *)(param_1 + 8) = uVar4;
    }
    else {
      if (iVar12 < 3) {
        if (iVar12 < 1) {
          uVar4 = 0;
          goto LAB_0001f366;
        }
        iVar12 = iVar12 + -1;
      }
      else {
        iVar12 = iVar12 + -2;
      }
      *(int *)(param_1 + 0x38) = iVar12;
    }
LAB_0001f372:
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x38);
    return;
  case 4:
    uVar8 = *(uint *)param_3[2];
    bVar1 = *(byte *)param_3[1];
    if (bVar1 != 2) {
      if (bVar1 < 3) {
        if (uVar8 < 0x15f) {
          dVar19 = (double)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
          uVar8 = (uint)(0.0 < dVar19 * 1.1) * (int)(longlong)(dVar19 * 1.1);
        }
        else if (uVar8 < 0x579) {
          uVar8 = uVar8 + 0x28;
        }
        else {
          uVar8 = uVar8 + 0x3c;
        }
        uVar13 = uVar8 / 10;
        if (uVar8 % 10 != 0) {
          uVar13 = uVar13 + 1;
        }
        if (0x12a < uVar13) {
          uVar13 = 299;
        }
        *(uint *)(param_1 + 0x7c) = uVar13;
        if (param_1[0x121] != (Api_VeData)0x2) {
          return;
        }
        dVar19 = (double)VectorUnsignedToFloat
                                   (*(undefined4 *)(param_1 + 0x7c),(byte)(in_fpscr >> 0x16) & 3);
        dVar19 = dVar19 * 0.6213712 * 10.0;
        uVar8 = (uint)(0.0 < dVar19) * (int)(longlong)dVar19;
        uVar13 = uVar8 / 10;
        if (uVar8 % 10 != 0) {
          uVar13 = uVar13 + 1;
        }
        *(uint *)(param_1 + 0x7c) = uVar13;
        return;
      }
      if (bVar1 != 3) {
        return;
      }
    }
    uVar13 = uVar8 / 10;
    if (uVar8 % 10 != 0) {
      uVar13 = uVar13 + 1;
    }
    *(uint *)(param_1 + 0x7c) = uVar13;
    return;
  case 5:
    AVar6 = *(Api_VeData *)param_3[2];
    bVar1 = *(byte *)param_3[1];
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        if (6 < (byte)((char)AVar6 - 1U)) {
          AVar6 = (Api_VeData)0xff;
        }
      }
      else {
        param_1[0x75] = AVar6;
LAB_0001fcc6:
        AVar6 = (Api_VeData)0x0;
      }
    }
    else {
      if (bVar1 != 4) goto LAB_0001fcc6;
      if (6 < (byte)AVar6) {
        AVar6 = (Api_VeData)0x0;
      }
    }
    cVar10 = DAT_000366aa;
    if (param_1[0x10d] == (Api_VeData)0x0) {
      if (bVar1 != 1) {
        if (bVar1 == 3) {
          AVar11 = (Api_VeData)0x5;
        }
        else {
          if ((DAT_000366aa == '\x01') && (AVar6 != (Api_VeData)0xff)) goto LAB_0001fd7e;
          AVar11 = (Api_VeData)0x3b;
        }
        param_1[0x10d] = AVar11;
      }
LAB_0001fd7e:
      param_1[0x10c] = (Api_VeData)0x1;
      param_1[0x113] = AVar6;
      if (7 < (byte)param_1[0x112]) {
        param_1[0x112] = (Api_VeData)0x0;
      }
      if (cVar10 == '\x01') goto LAB_0001fcee;
    }
    else {
      bVar18 = DAT_000366aa == '\x01';
      param_1[0x10d] = (Api_VeData)((char)param_1[0x10d] + -1);
      if (bVar18) {
LAB_0001fcee:
        if (AVar6 != (Api_VeData)0xff) {
          param_1[0x10d] = (Api_VeData)0x0;
        }
      }
      if (param_1[0x10c] != (Api_VeData)0x1) {
        return;
      }
    }
    AVar6 = param_1[0x113];
    param_1[0x10c] = (Api_VeData)0x0;
    if ((byte)AVar6 < 0xfe) {
      AVar11 = param_1[0x112];
      if ((byte)AVar11 <= (byte)AVar6 && AVar6 != AVar11) {
        AVar11 = (Api_VeData)((char)AVar11 + 1);
      }
      else {
        if ((byte)AVar11 <= (byte)AVar6) {
          DAT_000366aa = '\0';
          goto LAB_0001fd1e;
        }
        AVar11 = (Api_VeData)((char)AVar11 - 1);
      }
      param_1[0x112] = AVar11;
    }
    else {
      param_1[0x112] = (Api_VeData)0x0;
      DAT_000366aa = '\x01';
      param_1[0x10f] = (Api_VeData)0xf;
    }
LAB_0001fd1e:
    if (DAT_000366ab == '\0') {
      AVar11 = (Api_VeData)0x0;
      if (AVar6 != (Api_VeData)0xff) {
        AVar11 = AVar6;
      }
      param_1[0x112] = AVar11;
      uStack_28 = 0x1a3;
      DAT_000366ab = '\x01';
      pcStack_24 = "ipc_data/api_vedata.cpp";
      pcStack_2c = (code *)0x1;
      pcStack_20 = "void Api_VeData::api_logic_fuel(uint8_t, uint8_t)";
      pcStack_1c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiVeData]:");
      QDebug::QDebug(aQStack_34,pQVar3);
      uStack_38 = QTime::currentTime();
      operator<<(aQStack_30,aQStack_34,&uStack_38);
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"api_logic_fuel");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1a3);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"fuel_init: ");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)param_1[0x113]);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)param_1[0x112]);
      pcStack_44 = endl;
      QDebug::operator<<(pQVar3,endl);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_34);
      QDebug::~QDebug(aQStack_3c);
    }
    param_1[0x75] = param_1[0x112];
    return;
  case 6:
    Api_VeData::api_logic_cool(param_1,*(uchar *)param_3[1],*(uchar *)param_3[2]);
    return;
  case 7:
    return;
  case 8:
    return;
  case 9:
    return;
  case 10:
    Api_VeData::api_logic_carsubtypefun(param_1,*(int *)param_3[1]);
    return;
  case 0xb:
    Api_VeData::api_logic_tbox_config_list
              (param_1,*(undefined4 *)param_3[1],((undefined4 *)param_3[1])[1]);
    return;
  case 0xc:
    Api_VeData::api_logic_cfgwordfun(param_1,*(uchar **)param_3[1]);
    return;
  case 0xd:
    Api_VeData::api_logic_setItem1(param_1,*(uchar **)param_3[1]);
    return;
  case 0xe:
    Api_VeData::api_logic_setItem2(param_1,*(uchar **)param_3[1]);
    return;
  case 0xf:
    Api_VeData::api_logic_setItem3(param_1,*(uchar **)param_3[1]);
    return;
  case 0x10:
    Api_VeData::api_logic_setItem4(param_1,*(uchar **)param_3[1]);
    return;
  case 0x11:
    Api_VeData::api_logic_setItem6(param_1,*(uchar **)param_3[1]);
    return;
  case 0x12:
    Api_VeData::api_logic_getVehData();
    if ((void *)*param_3 != (void *)0x0) {
      memcpy((void *)*param_3,local_88,0x70);
    }
    break;
  case 0x13:
    puVar16 = local_88;
    Api_VeData::api_logic_getVehLight();
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      puVar17 = (undefined4 *)*param_3;
      do {
        puVar14 = puVar17 + 2;
        uVar4 = *puVar16;
        uVar5 = puVar16[1];
        puVar16 = puVar16 + 2;
        *puVar17 = uVar4;
        puVar17[1] = uVar5;
        puVar17 = puVar14;
      } while (puVar16 != local_88 + 0xe);
      *puVar14 = *puVar16;
    }
    break;
  case 0x14:
    p_Var15 = *(_sTypeInfo_Vehic **)param_3[3];
    p_Var9 = *(_sTypeInfo_Vehic **)param_3[2];
    switch(*(undefined1 *)param_3[1]) {
    case 0:
      Api_VeData::api_data_normal(param_1,p_Var9,p_Var15);
      break;
    case 1:
      Api_VeData::api_data_self(param_1,p_Var9,p_Var15);
      break;
    case 2:
      Api_VeData::api_data_test(param_1,p_Var9,p_Var15);
      break;
    case 3:
      Api_VeData::api_data_demo((_sTypeInfo_Vehic *)param_1,p_Var9);
      break;
    case 4:
      break;
    default:
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x42c;
      pcStack_1c = "ipc_data/api_vedata.cpp";
      pcStack_18 = "void Api_VeData::api_data_update(uint8_t, _sTypeInfo_Vehic*, _sTypeInfo_Vehic*)"
      ;
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT] [apiVeData]:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"mode:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"error!");
      pcStack_2c = endl;
      QDebug::operator<<(pQVar3,endl);
      QDebug::~QDebug((QDebug *)&uStack_28);
    }
    return;
  case 0x15:
    Api_VeData::api_data_normal
              (param_1,*(_sTypeInfo_Vehic **)param_3[1],*(_sTypeInfo_Vehic **)param_3[2]);
    return;
  case 0x16:
    Api_VeData::api_data_self
              (param_1,*(_sTypeInfo_Vehic **)param_3[1],*(_sTypeInfo_Vehic **)param_3[2]);
    return;
  case 0x17:
    Api_VeData::api_data_test
              (param_1,*(_sTypeInfo_Vehic **)param_3[1],*(_sTypeInfo_Vehic **)param_3[2]);
    return;
  case 0x18:
    Api_VeData::api_data_demo((_sTypeInfo_Vehic *)param_1,*(_sTypeInfo_Vehic **)param_3[1]);
    return;
  case 0x19:
    *(undefined1 *)(*(int *)param_3[1] + 10) = 1;
    return;
  case 0x1a:
    uVar2 = Api_VeData::api_get_len(param_1,*(uint *)param_3[1]);
    if ((undefined1 *)*param_3 != (undefined1 *)0x0) {
      *(undefined1 *)*param_3 = uVar2;
    }
  }
  return;
}
