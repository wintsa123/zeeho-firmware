// 功能：实现 le_search_resault：查询、读取或获取所需数据；调用 gatt_advertisdatahandle、update_pairlist_name_by_addr、decode_cod、add_search_count、ap_send_search_result，使用字符串 "_servicelist %d %p"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：le_search_resault
// 地址：0x2d128c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void le_search_resault(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  cVar1 = *(char *)(param_1 + 8);
  local_2c = __stack_chk_guard;
  if (cVar1 == '\0') {
    uVar8 = 0x13;
  }
  else if (cVar1 == '\x01') {
    uVar8 = 0x15;
  }
  else if (cVar1 == '\x02') {
    uVar8 = 0x12;
  }
  else if (cVar1 == '\x03') {
    uVar8 = 0x10;
  }
  else if (cVar1 == '\x04') {
    uVar8 = 0x1b;
  }
  else {
    uVar8 = 0;
  }
  if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\x01') {
    puVar7 = (undefined4 *)(param_1 + 0x10);
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    iVar2 = gatt_advertisdatahandle
                      (*puVar7,*(undefined4 *)(param_1 + 0x14),param_1 + 0x25,
                       *(undefined1 *)(param_1 + 0x24),&local_64);
    if (iVar2 != 0) {
      update_pairlist_name_by_addr(puVar7,&local_5c);
      uVar4 = decode_cod(0x500);
      uVar5 = add_search_count();
      ap_send_search_result
                (uVar5,uVar4,0x500,puVar7,&local_5c,local_34,local_38,local_30,
                 *(undefined1 *)(param_1 + 0x44));
    }
    if ((0 < local_30) && (local_38 != 0)) {
      iVar2 = 0;
      iVar6 = 0;
      do {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"_servicelist %d %p ",iVar6,
                              *(undefined4 *)(local_38 + iVar2));
        }
        if (*(int *)(local_38 + iVar2) != 0) {
          CsrPmemFree();
          *(undefined4 *)(local_38 + iVar2) = 0;
        }
        iVar6 = iVar6 + 1;
        if (local_30 <= iVar6) {
          if (local_38 != 0) {
            CsrPmemFree(local_38);
          }
          break;
        }
        iVar2 = iVar2 + 4;
      } while (local_38 != 0);
      if (local_34 != 0) {
        CsrPmemFree();
      }
    }
  }
  ap_send_le_scan_resault
            (uVar8,*(undefined1 *)(param_1 + 0xc),param_1 + 0x10,1,0,0xff,0x7f,
             (int)*(char *)(param_1 + 0x44),0,*(undefined1 *)(param_1 + 0x24),param_1 + 0x25);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
