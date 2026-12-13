// 功能：功能未能确认；可见对 gatt_client_deserialize_service、uuid128_to_str 的调用。
// 名称：FUN_0004d5a4
// 地址：0x4d5a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0004d5a4(uint param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined2 local_46;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined2 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  ushort local_34;
  undefined2 local_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  ushort uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 local_24;

  uStack_50 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_54 = 0;
  uStack_48 = (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_46 = 0;
  uStack_44 = 0;
  uStack_42 = (undefined2)uStack_50;
  uStack_40 = (undefined2)(uStack_50 >> 0x10);
  local_3c = 0;
  local_34 = (ushort)uStack_4c;
  local_32 = 0;
  uStack_30 = 0;
  uStack_28 = (undefined2)((uint)uStack_4c >> 0x10);
  local_24 = (undefined2)
             ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc) >> 0x10);
  uStack_38 = uStack_50;
  uStack_2e = uStack_42;
  uStack_2c = uStack_40;
  uStack_2a = local_34;
  uStack_26 = uStack_48;
  if (param_1 == 0xa1) {
    gatt_client_deserialize_service(param_3,4,&local_54);
    iVar5 = DAT_001281bc;
    uVar2 = local_54._2_2_;
    if ((uStack_50 & 0xffff) == 0) {
      uVar3 = local_54 & 0xffff;
      uVar4 = uuid128_to_str((int)&uStack_50 + 2);
      bw_debug(0,"GATTC-C:[%d][0x%04x-0x%04x],uuid:%s",iVar5,uVar3,uVar2,uVar4);
    }
    else {
      bw_debug(0,"GATTC-C:[%d][0x%04x-0x%04x],uuid:%04x",DAT_001281bc,local_54 & 0xffff,
               local_54._2_2_,uStack_50 & 0xffff);
    }
    AT_INDICATE_LE_SERVICE(&local_54);
    DAT_001281e0._0_4_ = local_54;
    DAT_001281e0._4_4_ = uStack_50;
    DAT_001281e8._0_4_ = uStack_4c;
    DAT_001281e8._4_4_ = CONCAT22(local_46,uStack_48);
    DAT_001281f0 = CONCAT22(uStack_42,uStack_44);
    DAT_001281f4 = uStack_40;
    return;
  }
  if (param_1 < 0xa2) {
    if (param_1 == 0x17) {
      uVar3 = little_endian_read_16(param_3,4);
      uVar4 = little_endian_read_16(param_3,6);
      bw_debug(0,"gatt_rx,len:%d,hdl:%04x",uVar4,uVar3);
      if (((int)((_DAT_001281fa >> 0x10) << 0x1b) < 0) && (_DAT_001281f6 >> 0x10 == uVar3)) {
        bw_debug(0,"ATT_PROPERTY_NOTIFY1");
        FUN_0004c634(param_3 + 8,uVar4);
        AT_INDICATE_LE_DATA(DAT_001281f8,param_3 + 8,uVar4);
      }
      if (((int)((_DAT_00128214 >> 0x10) << 0x1b) < 0) && (_DAT_00128210 >> 0x10 == uVar3)) {
        bw_debug(0,"ATT_PROPERTY_NOTIFY2");
        FUN_0004c634(param_3 + 8,uVar4);
        AT_INDICATE_LE_DATA(DAT_00128212,param_3 + 8,uVar4);
      }
      if (((int)((_DAT_0012822e >> 0x10) << 0x1b) < 0) && (_DAT_0012822a >> 0x10 == uVar3)) {
        bw_debug(0,"ATT_PROPERTY_NOTIFY3");
        FUN_0004c634(param_3 + 8,uVar4);
        AT_INDICATE_LE_DATA(DAT_0012822c,param_3 + 8,uVar4);
      }
    }
    else if (param_1 == 0xa0) {
      bw_debug(0,"GATT_EVENT_QUERY_COMPLETE:theCentral.state %d",DAT_001281bc);
      if (DAT_001281bc == 4) {
        iVar5 = gatt_client_discover_characteristics_for_service
                          (0x4d5a5,(undefined2)DAT_001281c8,&DAT_001281e0);
        bw_debug(0,"finding charact,result:0x%02x",iVar5);
        if (iVar5 == 0) {
          le_central_set_state(5);
        }
        else {
          lib_gap_disconnect_by_handle((undefined2)DAT_001281c8);
        }
      }
      else {
        if (DAT_001281bc == 5) {
          if ((int)((_DAT_001281fa >> 0x10) << 0x1b) < 0) {
            DAT_00128244 = DAT_00128244 | 1;
          }
          if ((int)((_DAT_00128214 >> 0x10) << 0x1b) < 0) {
            DAT_00128244 = DAT_00128244 | 2;
          }
          if ((int)((_DAT_0012822e >> 0x10) << 0x1b) < 0) {
            DAT_00128244 = DAT_00128244 | 4;
          }
          bw_debug(0,"theCentral.client_cfg_mask:0x%02x");
          if (DAT_00128244 == 0) {
            le_central_set_state(3);
            AT_INDICATE_LE_CHARACTERISTIC(&DAT_001281f6,&DAT_00128210,&DAT_0012822a);
            return;
          }
        }
        else if (DAT_001281bc != 6) {
          le_central_set_state(3);
          return;
        }
        FUN_0004d43c();
      }
    }
    else if (param_1 == 0x16) {
      cVar1 = *param_3;
      if (cVar1 == '\x02') {
        DAT_001281c8._0_2_ = little_endian_read_16(param_3);
        reverse_bd_addr(param_3 + 5,&DAT_001281c0);
        uVar4 = bd_addr_to_str(&DAT_001281c0);
        bw_debug(0,"BLUEWARE_GATT_CONNECTED_IND:%s,type:%d",uVar4,DAT_001281b8);
        le_central_set_state(3);
        iVar5 = gatt_client_discover_primary_services(0x4d5a5,(undefined2)DAT_001281c8);
        bw_debug(0,"gatt_client_discover_primary_services status:0x%02x",iVar5);
        if (iVar5 == 0) {
          le_central_set_state(4);
        }
        else {
          lib_gap_disconnect_by_handle((undefined2)DAT_001281c8);
        }
      }
      else {
        if (cVar1 == '\x03') {
          le_central_set_state(1);
          return;
        }
        if (cVar1 == '\x01') {
          DAT_001281cc = little_endian_read_16(param_3,4);
          bw_debug(0,"BLUEWARE_GATT_MTU_EXCHANGED_IND:%d");
          return;
        }
      }
    }
  }
  else if (param_1 == 0xa2) {
    gatt_client_deserialize_characteristic(param_3,4,&local_3c);
    iVar5 = DAT_001281bc;
    uVar3 = (uint)local_34;
    if (uVar3 == 0) {
      uVar8 = local_3c & 0xffff;
      uVar6 = (uint)local_3c._2_2_;
      uVar9 = uStack_38 & 0xffff;
      uVar7 = (uint)uStack_38._2_2_;
      uVar3 = uuid128_to_str(&local_32);
      bw_debug(0,"GATTC-C:[%d][0x%04x-0x%04x-0x%04x],properties 0x%02x,uuid:%s",iVar5,uVar8,uVar6,
               uVar9,uVar7,uVar3);
    }
    else {
      uVar9 = uStack_38 & 0xffff;
      uVar7 = (uint)uStack_38._2_2_;
      uVar6 = (uint)local_3c._2_2_;
      bw_debug(0,"GATTC-C:[%d][0x%04x-0x%04x-0x%04x],properties 0x%02x,uuid:%04x",DAT_001281bc,
               local_3c & 0xffff,uVar6,uVar9,uVar7,uVar3);
    }
    if (DAT_001281fc == 0) {
      _DAT_001281f6 = local_3c;
      _DAT_001281fa = uStack_38;
      DAT_001281fe._4_4_ = CONCAT22(uStack_2e,uStack_30);
      DAT_001281fe._0_4_ = CONCAT22(local_32,local_34);
      _DAT_00128206 = CONCAT22(uStack_2a,uStack_2c);
      DAT_00128208._2_4_ = CONCAT22(uStack_26,uStack_28);
      DAT_00128208._6_2_ = local_24;
      return;
    }
    if (DAT_00128216 == 0) {
      DAT_00128218._0_4_ = CONCAT22(local_32,local_34);
      DAT_00128218._4_4_ = CONCAT22(uStack_2e,uStack_30);
      _DAT_00128210 = local_3c;
      _DAT_00128214 = uStack_38;
      _DAT_00128220 = CONCAT22(uStack_2a,uStack_2c);
      DAT_00128222._2_4_ = CONCAT22(uStack_26,uStack_28);
      DAT_00128222._6_2_ = local_24;
    }
    else if (DAT_00128230 == 0) {
      DAT_00128232._0_4_ = CONCAT22(local_32,local_34);
      DAT_00128232._4_4_ = CONCAT22(uStack_2e,uStack_30);
      _DAT_0012822a = local_3c;
      _DAT_0012822e = uStack_38;
      _DAT_0012823a = CONCAT22(uStack_2a,uStack_2c);
      DAT_0012823c._2_4_ = CONCAT22(uStack_26,uStack_28);
      DAT_0012823c._6_2_ = local_24;
    }
    else {
      bw_debug(0,"unhandle characteristic 0x%04x",local_34,DAT_00128230,uVar6,uVar9,uVar7,uVar3);
    }
  }
  return;
}
