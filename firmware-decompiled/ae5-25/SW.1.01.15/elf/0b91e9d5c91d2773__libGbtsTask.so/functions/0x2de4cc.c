// 功能：实现 CsrBtGattModifyAdvertiseProcedure：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrStateEventExceptionWithInfo、CsrPmemAlloc，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattModifyAdvertiseProcedure
// 地址：0x2de4cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattModifyAdvertiseProcedure
               (int *param_1,int *param_2,int param_3,int param_4,byte param_5)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  undefined1 uVar13;
  undefined4 uVar14;
  ushort uVar15;
  bool bVar16;
  uint local_6c;
  int local_68;
  int local_64;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  undefined4 local_38;
  undefined2 local_34;
  short local_32;
  short local_30;
  undefined2 local_2e;
  int local_2c;

  piVar8 = (int *)param_1[1];
  local_2c = __stack_chk_guard;
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"%s ","CsrBtGattModifyAdvertiseProcedure");
  }
  bVar3 = param_4 == 2;
  bVar16 = param_2 == (int *)0x0;
  if (bVar16 || !bVar3) {
    param_2 = piVar8;
    if (param_4 == 6) {
joined_r0x002de7ee:
      if (param_2 != (int *)0x0) goto LAB_002de54e;
    }
    else {
      piVar9 = (int *)param_1[10];
      if (piVar9 != (int *)0x0) {
        param_2 = (int *)0x0;
        do {
          if (((*param_1 != piVar9[2]) && ((int)((uint)*(ushort *)(piVar9 + 0x15) << 0x1d) < 0)) &&
             (piVar9[0x14] != 0)) {
            param_2 = piVar9;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
        goto joined_r0x002de7ee;
      }
    }
    CsrStateEventExceptionWithInfo
              ("GocBtGattModifyAdvertiseProcedure - No app wants to advertise!",0x131,0,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
               ,0x601);
    uVar14 = 4;
    goto LAB_002de8a2;
  }
LAB_002de54e:
  if ((param_5 == 0) && (param_5 = *(byte *)(param_2[0x14] + 0x1f), param_5 == 0)) {
    uVar14 = 1;
    local_68 = piVar8[0x14];
    local_6c = 0;
    local_64 = 0;
  }
  else {
    if (param_2[0xd] == 0) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"%s %d","CsrBtGattModifyAdvertiseProcedure",0x614);
      }
      uVar14 = 1;
      goto LAB_002de8a2;
    }
    if ((param_4 == 2 && (param_3 != 0 || !bVar3)) || ((*(ushort *)(piVar8 + 0x15) & 0xf00) == 0)) {
      local_6c = param_2[0xd] & 0xffff;
      local_64 = CsrPmemAlloc(local_6c * 0xc);
      piVar9 = (int *)param_2[0xb];
      if (piVar9 != (int *)0x0) {
        uVar15 = 0;
        do {
          uVar11 = (uint)uVar15;
          iVar6 = piVar9[3];
          iVar10 = piVar9[4];
          uVar15 = uVar15 + 1;
          piVar12 = (int *)(uVar11 * 0xc + local_64);
          *piVar12 = piVar9[2];
          piVar12[1] = iVar6;
          piVar12[2] = iVar10;
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
      uVar14 = 1;
      local_68 = piVar8[0x14];
    }
    else {
      if (param_3 == 0 || param_4 != 3) {
        iVar6 = CsrBtGattCompareWhiteList
                          (param_2[0xb],param_2[0xc],param_2[0xd],param_2[0xe],param_2[0xf],
                           param_2[0x10],piVar8[0xb],piVar8[0xc],piVar8[0xd],piVar8[0xe],piVar8[0xf]
                           ,piVar8[0x10]);
        if (iVar6 != 0) {
          if (param_4 == 2) {
            uVar14 = 1;
            local_68 = piVar8[0x14];
            local_6c = 0;
            local_64 = 0;
          }
          else {
            local_68 = piVar8[0x14];
            param_5 = *(byte *)(param_2[0x14] + 0x1f);
            if (local_68 == 0) {
              uVar14 = 1;
              local_6c = 0;
              local_64 = 0;
            }
            else {
              uVar14 = 1;
              param_5 = *(byte *)(local_68 + 0x1f);
              local_6c = 0;
              local_64 = 0;
            }
          }
          goto LAB_002de57a;
        }
        uVar15 = *(ushort *)(piVar8 + 0x15);
        if ((uVar15 & 0x404) == 0x404) {
          if (((uVar15 & 0x101) != 0x101) && ((uVar15 & 0x808) != 0x808)) {
            uVar14 = 0x15;
            goto LAB_002de8a2;
          }
        }
        else if (((uVar15 & 0x808) != 0x808) && ((uVar15 & 0x101) != 0x101)) {
          CsrStateEventExceptionWithInfo
                    ("CsrBtGattModifyAdvertiseProcedure - No other white list should be in use!",
                     0x131,0,0,
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                     ,0x656);
          uVar14 = 4;
          goto LAB_002de8a2;
        }
      }
      uVar14 = 0;
      local_64 = 0;
      param_5 = 0;
      local_6c = 0;
      local_68 = piVar8[0x14];
    }
  }
LAB_002de57a:
  piVar9 = (int *)param_1[10];
  local_50 = &local_4c;
  local_2e = CONCAT11(local_2e._1_1_,3);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_32 = 0;
  local_30 = 0;
  local_4c = 0;
  local_48 = 0;
  if (piVar9 != (int *)0x0) {
    do {
      if ((piVar9[2] == *param_1) || (uVar15 = *(ushort *)(piVar9 + 0x15), (uVar15 & 0xc) == 0)) {
        iVar6 = piVar9[0x14];
        if ((iVar6 != 0) &&
           ((iVar10 = ap_is_log_enable(), iVar10 != 0 && (iVar10 = get_log_level(), 1 < iVar10)))) {
          __android_log_print(4,&DAT_002fd634,
                              "%s 000 localAdvParams advIntervalMin:0x%x,advIntervalMax:0x%x",
                              "csrBtGattGetAdvertiseParams",*(undefined2 *)(iVar6 + 0x1a),
                              *(undefined2 *)(iVar6 + 0x1c));
        }
      }
      else if (piVar9[0x14] != 0) {
        bVar1 = *(byte *)(piVar9[0x14] + 0x1e);
        if (bVar1 < *(byte *)((int)local_50 + 0x1e)) {
          *(byte *)((int)local_50 + 0x1e) = bVar1;
          uVar15 = *(ushort *)(piVar9 + 0x15);
        }
        if ((int)((uint)uVar15 << 0x1c) < 0) {
          *(undefined1 *)((int)local_50 + 0x1e) = 0;
        }
        if (((int)((uint)*(ushort *)(param_1[1] + 0x54) << 0x1c) < 0) &&
           (*(char *)((int)local_50 + 0x1e) == '\0')) {
          if ((piVar9[0x13] != 0) &&
             ((iVar6 = ap_is_log_enable(), iVar6 != 0 && (iVar6 = get_log_level(), 1 < iVar6)))) {
            __android_log_print(4,&DAT_002fd634,"csrBtGattGetAdvertiseParams 1");
          }
          iVar6 = ap_is_log_enable();
        }
        else {
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            __android_log_print(4,&DAT_002fd634,"csrBtGattGetAdvertiseParams 2");
          }
          *(undefined2 *)((int)local_50 + 0x1a) = 0xa0;
          *(undefined2 *)(local_50 + 7) = 0xa0;
          iVar6 = ap_is_log_enable();
        }
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,
                              "%s gattid:%d advParams advIntervalMin:0x%x,advIntervalMax:0x%x",
                              "csrBtGattGetAdvertiseParams",piVar9[2],
                              *(undefined2 *)((int)local_50 + 0x1a),*(undefined2 *)(local_50 + 7));
        }
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
  CsrBtGattDataAdvertise(param_1,param_4,&local_50,uVar14);
  cVar2 = *(char *)((int)local_50 + 0x1e);
  if (local_50[5] == 0) {
    if (cVar2 == '\x02') {
      *(undefined1 *)((int)local_50 + 0x1e) = 0;
    }
    else if (cVar2 != '\0') goto LAB_002de668;
LAB_002de658:
    if (*(short *)((int)local_50 + 0x1a) == 0) {
      *(undefined2 *)((int)local_50 + 0x1a) = 0xa0;
    }
    if (*(short *)(local_50 + 7) == 0) {
      *(undefined2 *)(local_50 + 7) = 0xa0;
    }
  }
  else {
    if (cVar2 == '\x03') {
      CsrPmemFree();
      cVar2 = *(char *)((int)local_50 + 0x1e);
      local_50[5] = 0;
      *(undefined1 *)(local_50 + 4) = 0;
    }
    if (cVar2 == '\0') goto LAB_002de658;
  }
LAB_002de668:
  *(undefined1 *)((int)local_50 + 0x1e) = 0;
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"%s  advParams advertisingType:%d",
                        "csrBtGattGetAdvertiseParams",*(undefined1 *)((int)local_50 + 0x1e));
  }
  sVar5 = local_30;
  sVar4 = local_32;
  cVar2 = (char)local_2e;
  local_2e = CONCAT11(param_5,(char)local_2e);
  if (param_4 == 6) {
    iVar6 = 0;
    uVar13 = 4;
  }
  else {
    if ((bVar3 && (char)local_2e == '\0') || (local_68 == 0)) {
      iVar6 = 1;
      uVar15 = *(ushort *)(piVar8 + 0x15);
      if ((uVar15 & 0xc) != 0) goto LAB_002de936;
LAB_002de6d8:
      uVar13 = bVar16 || !bVar3;
    }
    else {
      if (param_4 == 7 || param_4 == 1) {
        if ((*(short *)(local_68 + 0x1a) == local_32) && (local_30 == *(short *)(local_68 + 0x1c)))
        {
          iVar6 = 0;
        }
        else {
          iVar6 = 1;
        }
      }
      else {
        iVar6 = 0;
      }
      if (local_2e != *(short *)(local_68 + 0x1e)) {
        iVar6 = 1;
      }
      if (local_6c != 0) {
        iVar6 = 1;
      }
      uVar15 = *(ushort *)(piVar8 + 0x15);
      if ((uVar15 & 0xc) == 0) goto LAB_002de6d8;
LAB_002de936:
      if (bVar16 || !bVar3) {
        if (param_4 == 7) {
          if (iVar6 == 1) {
            uVar13 = 2;
          }
          else {
            uVar13 = 4;
          }
        }
        else {
          if (local_68 != 0) {
            if (*(char *)(local_68 + 0x1e) == (char)local_2e) {
              uVar13 = 4;
            }
            else {
              uVar13 = 2;
            }
            if ((*(char *)(piVar8[0x14] + 0x1f) == '\0') || (*(byte *)(local_68 + 0x1f) <= param_5))
            {
              if ((param_5 != 0) && (*(byte *)(local_68 + 0x1f) != param_5)) {
                uVar13 = 2;
              }
              goto LAB_002de6de;
            }
          }
          uVar13 = 2;
        }
      }
      else if ((char)local_2e == '\0') {
        if ((uVar15 & 4) == 0) {
          uVar13 = 4;
        }
        else {
          uVar13 = 0;
        }
      }
      else {
        uVar13 = 4;
      }
    }
LAB_002de6de:
    iVar10 = param_1[1];
    pvVar7 = *(void **)(iVar10 + 0x50);
    if (pvVar7 == (void *)0x0) {
      pvVar7 = (void *)CsrPmemAlloc(0x20);
      pvVar7 = memset(pvVar7,0,0x20);
      *(void **)(iVar10 + 0x50) = pvVar7;
    }
    *(char *)((int)pvVar7 + 0x1e) = cVar2;
    iVar10 = *(int *)(iVar10 + 0x50);
    *(short *)((int)pvVar7 + 0x1a) = sVar4;
    *(undefined2 *)((int)pvVar7 + 0x18) = 0;
    *(short *)((int)pvVar7 + 0x1c) = sVar5;
    *(byte *)(iVar10 + 0x1f) = param_5;
    if (local_6c != 0) {
      CsrBtGattSaveActiveWhiteList(param_1,local_6c,local_64);
    }
    param_5 = local_2e._1_1_;
  }
  CsrBtCmLeAdvertiseReq_struct
            (CSR_BT_GATT_IFACEQUEUE,param_4,uVar13,iVar6,local_44,local_40,local_3c,local_38,
             local_32,local_30,(char)local_2e,7,param_5,local_6c,local_64);
  CsrBtCmPutMessageDownstream();
  uVar14 = 0;
LAB_002de8a2:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar14);
  }
  return;
}
