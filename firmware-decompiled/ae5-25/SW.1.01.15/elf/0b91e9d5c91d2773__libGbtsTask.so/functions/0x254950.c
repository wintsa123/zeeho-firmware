// 功能：实现 CsrBtConvertHciEvent：转换、编码或序列化数据；调用 hcievt_ulp_id_pdufmt、hcievt_id_pdufmt、hcievt_rdpdu_struct、CsrPmemAlloc、memset，使用字符串 "%s info.out_struct is null"，并访问全局量 LAB_002549ae，根据条件分支处理。
// 名称：CsrBtConvertHciEvent
// 地址：0x254950
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtConvertHciEvent(byte *param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  void *pvVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *local_2c;
  byte local_25;
  byte local_24;
  byte local_23;
  byte local_22;
  byte *local_20;
  int local_1c;

  bVar1 = param_1[1];
  local_1c = __stack_chk_guard;
  pbVar6 = (byte *)0x0;
  local_2c = param_1;
  if (bVar1 == 0) goto LAB_002549ae;
  local_20 = (byte *)0x0;
  local_2c = param_1 + 2;
  local_24 = *param_1;
  local_23 = bVar1;
  if (local_24 == 0x3e) {
    local_22 = param_1[2];
    local_2c = param_1 + 3;
    iVar3 = hcievt_ulp_id_pdufmt(local_22);
  }
  else {
    iVar3 = hcievt_id_pdufmt();
  }
  if (iVar3 != 0) {
    if (local_24 == 0x3e) {
      iVar3 = iVar3 + 0x24;
    }
    else {
      iVar3 = iVar3 + 0x18;
    }
    iVar3 = hcievt_rdpdu_struct(&local_2c,&local_24,iVar3);
    goto joined_r0x002549a4;
  }
  if (local_24 == 0x15) {
    iVar3 = 0x4098;
    goto LAB_00254a08;
  }
  if (local_24 < 0x16) {
    if (local_24 == 7) {
      pvVar4 = (void *)CsrPmemAlloc(0x2c);
      local_20 = memset(pvVar4,0,0x2c);
      rdpdu_struct(&local_2c,0x31bfa4,local_20);
      iVar3 = hcievt_array_deserialise_got_count
                        (&local_2c,local_20,&remote_name_request_array_info,local_23 - 7);
joined_r0x002549a4:
      if (iVar3 != 0) goto LAB_002549c0;
    }
    else if (local_24 < 8) {
      if (local_24 == 2) {
        iVar3 = 0x41a8;
LAB_00254a08:
        iVar3 = hcievt_array_deserialise
                          (&local_2c,&local_24,*(undefined4 *)((int)&__DT_PLTGOT + iVar3));
        goto joined_r0x002549a4;
      }
    }
    else if (local_24 == 0xe) {
      local_20 = (byte *)CsrPmemAlloc(0xc);
      *local_20 = 0;
      local_20[1] = 0;
      local_20[2] = 0;
      local_20[3] = 0;
      local_20[4] = 0;
      local_20[5] = 0;
      local_20[6] = 0;
      local_20[7] = 0;
      local_20[8] = 0;
      local_20[9] = 0;
      local_20[10] = 0;
      local_20[0xb] = 0;
      *local_20 = local_24;
      local_20[1] = local_23;
      iVar3 = hcievt_cmd_complete_deserialise(&local_2c,local_20);
      if (iVar3 != 0) goto LAB_002549c0;
      CsrPmemFree(*(undefined4 *)(local_20 + 8));
      local_20[8] = 0;
      local_20[9] = 0;
      local_20[10] = 0;
      local_20[0xb] = 0;
    }
    else if (local_24 == 0x13) {
      iVar3 = 0x4950;
      goto LAB_00254a08;
    }
LAB_002549a8:
    if (((local_20 == (byte *)0x0) && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
       (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s info.out_struct is null","CsrBtConvertHciEvent");
      pbVar6 = (byte *)0x0;
    }
    else {
      pbVar6 = (byte *)0x0;
    }
    goto LAB_002549ae;
  }
  if (local_24 == 0x2f) {
    pvVar4 = (void *)CsrPmemAlloc(0x38);
    local_20 = memset(pvVar4,0,0x38);
    rdpdu_struct(&local_2c,0x31bff8,local_20);
    iVar3 = hcievt_array_deserialise_got_count
                      (&local_2c,local_20,&extended_inquiry_result_array_info,0xf0);
joined_r0x00254ae8:
    if (iVar3 == 0) goto LAB_002549a8;
LAB_002549c0:
    pbVar6 = local_20;
LAB_002549c2:
  }
  else {
    if (local_24 < 0x30) {
      if (local_24 != 0x19) {
        if (local_24 == 0x22) {
          iVar3 = 0x46f4;
          goto LAB_00254a08;
        }
        goto LAB_002549a8;
      }
      pvVar4 = (void *)CsrPmemAlloc(0x24);
      pbVar6 = memset(pvVar4,0,0x24);
      *pbVar6 = local_24;
      pbVar6[1] = local_23;
      uVar7 = 0;
      local_20 = pbVar6;
      if (local_23 != 0) {
        do {
          uVar8 = uVar7 & 0x1f;
          if (uVar8 == 0) {
            puVar5 = (undefined1 *)CsrPmemAlloc(4);
            iVar3 = (uVar7 >> 5) * 4;
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            puVar5[3] = 0;
            *(undefined1 **)(pbVar6 + iVar3 + 4) = puVar5;
            pbVar6 = local_20;
          }
          else {
            iVar3 = (uVar7 >> 5) << 2;
          }
          sVar2 = (short)uVar7;
          uVar7 = uVar7 + 1 & 0xff;
          *(undefined1 *)(*(int *)(pbVar6 + iVar3 + 4) + uVar8) = *(undefined1 *)(&local_2c + sVar2)
          ;
        } while (uVar7 < local_23);
      }
      goto LAB_002549c2;
    }
    if (local_24 == 0x3e) {
      if (local_22 == 2) {
        pvVar4 = (void *)CsrPmemAlloc(0x1c);
        local_20 = memset(pvVar4,0,0x1c);
        rdpdu_struct(&local_2c,0x31a660,local_20 + 3);
        rdpdu_struct(&local_2c,0x31a660,local_20 + 4);
        rdpdu_struct(&local_2c,0x31a660,local_20 + 5);
        rdpdu_struct(&local_2c,0x31aa38,local_20 + 8);
        rdpdu_struct(&local_2c,0x31a660,local_20 + 0x10);
        iVar3 = hcievt_array_deserialise_got_count
                          (&local_2c,local_20,&advertising_report_array_info,local_20[0x10]);
        rdpdu_type(&local_2c,1,local_20 + 0x18);
        goto joined_r0x00254ae8;
      }
      pbVar6 = local_20;
    }
    else {
      if (local_24 != 0xff) goto LAB_002549a8;
      local_25 = local_20[2];
      rdpdu_type(&local_2c,1,&local_25);
      rdpdu_type(&local_2c,1,local_20 + 4);
      rdpdu_struct(&local_2c,0x31a678,local_20 + 4);
      rdpdu_struct(&local_2c,0x31a6f0,local_20 + 4);
      pbVar6 = local_20;
    }
  }
  *pbVar6 = local_24;
  pbVar6[1] = local_23;
  if (local_24 == 0x3e) {
    pbVar6[2] = local_22;
  }
LAB_002549ae:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pbVar6);
  }
  return;
}
