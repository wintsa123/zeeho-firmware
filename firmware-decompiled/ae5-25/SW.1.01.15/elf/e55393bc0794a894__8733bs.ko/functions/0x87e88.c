// 功能：实现 proc_get_tx_info_msg：查询、读取或获取所需数据；调用 printk、seq_printf、rtw_end_of_queue_search、_rtw_memcmp、rtw_get_current_tx_rate，使用字符串 "mesh mode"，按多分支选择处理路径，包含循环遍历。
// 名称：proc_get_tx_info_msg
// 地址：0x87e88
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_tx_info_msg(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 *puVar9;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_4c;
  int local_48;
  int *local_44;
  char *local_40;
  char *local_3c;
  undefined4 local_34;
  undefined2 local_30;
  undefined4 local_2e;
  undefined2 local_2a;

  local_4c = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  local_2e = 0xffffffff;
  local_2a = 0xffff;
  local_34 = 0;
  local_30 = 0;
  *(int *)(((uint)&local_60 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_60 & 0xffffe000) + 4) + 0x200;
  uVar4 = *(uint *)(local_4c + 0x18);
  if ((uVar4 & 8) == 0) {
    if ((uVar4 & 0x10) == 0) {
      pcVar3 = " ";
      if ((uVar4 & 0x200) != 0) {
        pcVar3 = "mesh mode";
      }
    }
    else {
      pcVar3 = "AP mode";
    }
  }
  else {
    pcVar3 = "station mode";
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC144,pcVar3);
    }
  }
  else {
    seq_printf(param_1,"status=%s\n");
  }
  piVar8 = (int *)(local_4c + 0x1370);
  local_44 = (int *)(local_4c + 0x1470);
  local_48 = local_4c + 0x4760;
  local_40 = "==============================\n";
  local_3c = "macaddr=%02x:%02x:%02x:%02x:%02x:%02x\n";
  do {
    piVar5 = (int *)*piVar8;
    while (iVar2 = rtw_end_of_queue_search(piVar8,piVar5), iVar2 == 0) {
      iVar7 = (int)piVar5 + 0x19;
      iVar6 = *piVar5;
      iVar2 = _rtw_memcmp(iVar7,&local_2e,6);
      if (((iVar2 != 1) && (iVar2 = _rtw_memcmp(iVar7,&local_34,6), iVar2 != 1)) &&
         (iVar2 = _rtw_memcmp(iVar7,local_48,6), iVar2 != 1)) {
        switch(piVar5[5]) {
        case 0:
          puVar9 = &_LC138;
          break;
        case 1:
          puVar9 = &_LC141;
          break;
        case 2:
          puVar9 = &_LC139;
          break;
        case 3:
          puVar9 = &_LC140;
          break;
        default:
          puVar9 = &_LC1;
        }
        uVar4 = rtw_get_current_tx_rate(local_4c,piVar5 + -2);
        uVar1 = rtw_get_current_tx_sgi(local_4c,piVar5 + -2);
        if (param_1 == 0) {
          if ((rtw_drv_log_level != 0) &&
             (printk("%s%sRTW: ==============================\n",&_LC1,&_LC1),
             rtw_drv_log_level != 0)) {
            local_58 = (uint)*(byte *)((int)piVar5 + 0x1e);
            local_5c = (uint)*(byte *)((int)piVar5 + 0x1d);
            local_60 = (uint)*(byte *)(piVar5 + 7);
            printk(&_LC149,*(undefined1 *)((int)piVar5 + 0x19),*(undefined1 *)((int)piVar5 + 0x1a),
                   *(undefined1 *)((int)piVar5 + 0x1b));
            if (rtw_drv_log_level != 0) {
              if (uVar4 < 0x54) {
                pcVar3 = (&_HDATA_RATE)[uVar4];
              }
              else {
                pcVar3 = "UNKNOWN";
              }
              printk(&_LC150,pcVar3);
              if (rtw_drv_log_level != 0) {
                printk(&_LC153,puVar9,uVar1);
              }
            }
          }
        }
        else {
          seq_printf(param_1,local_40);
          local_54 = (uint)*(byte *)((int)piVar5 + 0x1e);
          local_58 = (uint)*(byte *)((int)piVar5 + 0x1d);
          local_5c = (uint)*(byte *)(piVar5 + 7);
          local_60 = (uint)*(byte *)((int)piVar5 + 0x1b);
          seq_printf(param_1,local_3c,*(undefined1 *)((int)piVar5 + 0x19),
                     *(undefined1 *)((int)piVar5 + 0x1a));
          if (uVar4 < 0x54) {
            pcVar3 = (&_HDATA_RATE)[uVar4];
          }
          else {
            pcVar3 = "UNKNOWN";
          }
          seq_printf(param_1,"Tx_Data_Rate=%s\n",pcVar3);
          seq_printf(param_1,"BW=%s,sgi=%u\n",puVar9,uVar1);
        }
      }
      piVar5 = (int *)iVar6;
    }
    piVar8 = piVar8 + 2;
  } while (piVar8 != local_44);
  __local_bh_enable_ip(0x8811e,0x200);
  return 0;
}
