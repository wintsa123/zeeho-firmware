// 功能：电话本解码线程：从 FIFO 读取 vCard 流，逐条解析并写入本地电话本数据库、上报联系人事件。
// 名称：FUN_0004fa90
// 地址：0x4fa90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0004fa90(short *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  short sVar9;
  uint uVar10;
  short sStack_200bc;
  short sStack_200ba;
  undefined2 uStack_200b8;
  undefined2 uStack_200b6;
  timespec tStack_200b4;
  timespec atStack_200ac [16];
  undefined1 auStack_2002c [131080];

  sVar9 = *param_1;
  bw_debug(0,"phonebook_decode_thread created,%d",sVar9);
  clock_gettime(1,&tStack_200b4);
  if ((((int)((uint)*(byte *)(theAPP._0_4_ + 0xbd) << 0x1a) < 0) && (DAT_001393f4 == 1)) &&
     (DAT_001393f0 != 2)) {
    phonebook_db_open(&DAT_001393dc,&sStack_200bc,&sStack_200ba);
    bw_debug(0,"phonebook_db_open,entries:%d,items:%d,prepared:%d",sStack_200bc,sStack_200ba,
             DAT_00139408);
    if (((sStack_200bc == sVar9) && (sStack_200ba != 0)) && (DAT_00139408 != '\0')) {
      sVar9 = 0;
      do {
        if ((DAT_001393d8 != 4) || (_DAT_001393ea != 0)) goto LAB_0004fcbe;
        iVar2 = phonebook_db_item_get(atStack_200ac,&uStack_200b8,auStack_2002c,&uStack_200b6);
        sVar9 = sVar9 + 1;
        if (iVar2 < 0) {
          bw_debug(0,"phonebook db read er, result %d",iVar2);
          phonebook_db_delete(&DAT_001393dc);
          goto LAB_0004fcbe;
        }
        AT_INDICATE_PHONEBOOK(1,0,atStack_200ac,uStack_200b8,auStack_2002c,uStack_200b6,sVar9,0);
        HAL_Delay_Ms(5);
      } while (iVar2 != 0);
      DAT_00139408 = '\0';
      DAT_00139400 = '\x01';
      goto LAB_0004fcbe;
    }
    phonebook_db_save_entries(&DAT_001393dc,sVar9);
    DAT_00139408 = '\0';
  }
  puVar1 = (undefined4 *)get_fifo_instance();
  (*(code *)*puVar1)(10,&DAT_00139489,0x20000);
  vcard_parser_init(0x4ebd1);
  MessageSendLater(0x41,0);
  if (DAT_001393d8 == 4) {
    uVar10 = 0;
    do {
      if (_DAT_001393ea != 0) break;
      iVar2 = get_fifo_instance();
      uVar3 = (**(code **)(iVar2 + 0x10))(10);
      if ((uVar10 < uVar3) || (DAT_00139400 != '\0')) {
        bw_debug(0,"******parse_vcard_start\t[%d]",uVar3);
        iVar2 = get_fifo_instance();
        (**(code **)(iVar2 + 0x20))(10,auStack_2002c,uVar3);
        puVar8 = auStack_2002c;
        while( true ) {
          auStack_2002c[uVar3] = 0;
          iVar2 = parse_vcard(puVar8);
          if (iVar2 == 0) break;
          iVar7 = get_fifo_instance();
          puVar8 = puVar8 + iVar2;
          (**(code **)(iVar7 + 0x1c))(10,0,iVar2);
        }
        iVar2 = get_fifo_instance();
        iVar7 = (int)puVar8 - (int)auStack_2002c;
        uVar10 = uVar3 - iVar7;
        uVar4 = (**(code **)(iVar2 + 0x14))(10);
        if (uVar4 < 0x27fe) {
          iVar2 = get_fifo_instance();
          iVar2 = (**(code **)(iVar2 + 0x10))(10);
          iVar5 = get_fifo_instance();
          (**(code **)(iVar5 + 0x1c))(10,0);
          iVar5 = get_fifo_instance();
          uVar6 = (**(code **)(iVar5 + 0x10))(10);
          bw_debug(0,"pb_fifo_discard:%d %d",iVar2 + -0x1d802,uVar6);
        }
        bw_debug(0,"******parse_vcard_end\t[%d][%d][%d]",uVar3,uVar10,iVar7);
        if (DAT_00139400 != '\0') {
          iVar2 = get_fifo_instance();
          iVar2 = (**(code **)(iVar2 + 0x10))(10);
          iVar7 = get_fifo_instance();
          (**(code **)(iVar7 + 0x1c))(10,auStack_2002c,iVar2);
          auStack_2002c[iVar2] = 0;
          puVar8 = auStack_2002c;
          while (iVar7 = parse_vcard(puVar8), iVar7 != 0) {
            puVar8 = puVar8 + iVar7;
          }
          bw_debug(0,"******parse_vcard_remaining\t[%d][%d]",iVar2,(int)puVar8 - (int)auStack_2002c)
          ;
          iVar2 = get_fifo_instance();
          (**(code **)(iVar2 + 0xc))(10);
        }
      }
      iVar2 = get_fifo_instance();
      iVar2 = (**(code **)(iVar2 + 0x10))(10);
      if ((iVar2 == 0) && (DAT_00139400 != '\0')) {
        if (DAT_001393f8 == 0) break;
        bw_debug(0,"download complete:%d,next:%d",DAT_001393f4);
        DAT_001393fe = 0;
        DAT_00139400 = '\0';
        iVar2 = 0;
        if (DAT_001393f8 + 1 < 5) {
          iVar2 = DAT_001393f8 + 1;
        }
        DAT_001393f4 = DAT_001393f8;
        DAT_001393f8 = iVar2;
        MessageSendLater(0x41,0,0);
        uVar10 = 0;
      }
      HAL_Delay_Ms(10);
    } while (DAT_001393d8 == 4);
  }
  iVar2 = get_fifo_instance();
  (**(code **)(iVar2 + 8))(10);
  vcard_parser_deinit();
LAB_0004fcbe:
  phonebook_db_close(DAT_00139400);
  clock_gettime(1,atStack_200ac);
  uVar10 = ((atStack_200ac[0].tv_sec - tStack_200b4.tv_sec) * 1000 +
           atStack_200ac[0].tv_nsec / 1000000) - tStack_200b4.tv_nsec / 1000000;
  bw_debug(0,"phonebook download used [%d] sec",uVar10 / 1000,uVar10 * 0x10624dd3);
  if (DAT_001393d8 == 4) {
    if (DAT_001393eb == '\0') {
      if (DAT_001393ea != '\0') {
        bw_debug(0,"abort_request %d");
        MessageCancel(0x47);
        MessageCancel(0x48);
        MessageCancel(0x46);
        lib_pbap_client_abort();
      }
    }
    else {
      MessageSendLater(0x45,0);
    }
    _DAT_001393ea = 0;
    pbapc_set_state(3);
    app_update_profile_state(0x400,4,DAT_001393d8 & 0xff,0,&DAT_001393dc);
  }
  else {
    app_update_profile_state(0x400,4,DAT_001393d8 & 0xff,0,&DAT_001393dc);
  }
  if (DAT_001393f4 == 1) {
    DAT_001393f4 = 0;
    DAT_001393fc = 0;
    AT_INDICATE(0x3e,",%u\r\n",DAT_00139400);
  }
  else {
    DAT_001393f4 = 0;
    DAT_001393fc = 0;
    AT_INDICATE(0x3f,",%u\r\n",DAT_00139400);
  }
  bw_debug(0,"phonebook_decode_thread destroyed");
  return 0;
}
