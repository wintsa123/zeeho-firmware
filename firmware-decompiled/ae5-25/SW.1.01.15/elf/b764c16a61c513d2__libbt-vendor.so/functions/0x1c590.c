// 功能：实现 rtk_parse_l2cap_data：解析输入并执行相应处理流程；调用 FUN_0001b100、handle_l2cap_con_rsp、pthread_mutex_lock、find_profile_by_handle_dcid_scid、find_connection_by_handle，使用字符串 "L2CAP_CONNECTION_RESP, handle=%x, dcid=%x, sc…"，并访问全局量 LAB_0001c2f8，按多分支选择处理路径。
// 名称：rtk_parse_l2cap_data
// 地址：0x1c590
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

uint rtk_parse_l2cap_data(ushort *param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 uVar8;
  ushort uVar9;

  uVar5 = (uint)*param_1;
  if ((uVar5 & 0x3fff) >> 0xc == 2) {
    uVar5 = (uint)*param_1;
    uVar7 = uVar5 & 0xfff;
    if (param_1[3] == 1) {
      cVar1 = (char)param_1[4];
      if (cVar1 == '\x03') {
        uVar2 = param_1[6];
        uVar9 = param_1[7];
        uVar6 = param_1[8];
        FUN_0001b100("L2CAP_CONNECTION_RESP, handle=%x, dcid=%x, scid=%x, result=%x",uVar7,uVar2,
                     uVar9,uVar6);
        uVar5 = handle_l2cap_con_rsp(uVar7,uVar2,uVar9,param_2,(char)uVar6);
      }
      else {
        if (cVar1 == '\x06') {
          uVar2 = param_1[6];
          uVar9 = param_1[7];
          FUN_0001b100("L2CAP_DISCONNECTION_REQ, handle=%x, dcid=%x, scid=%x",uVar7,uVar2,uVar9);
          FUN_0001b100("l2cap_discon_req, handle = %x, dcid = %x, scid = %x, direction = %x",uVar7,
                       uVar2,uVar9,param_2);
          pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
          if (param_2 == 0) {
            iVar3 = find_profile_by_handle_dcid_scid(rtk_prof,uVar7,uVar9,uVar2);
          }
          else {
            iVar3 = find_profile_by_handle_dcid_scid(rtk_prof,uVar7,uVar2,uVar9);
          }
          if ((iVar3 == 0) || (iVar4 = find_connection_by_handle(rtk_prof,uVar7), iVar4 == 0)) {
            pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
            return 0;
          }
          update_profile_connection(iVar4,(int)*(char *)(iVar3 + 0x10),0);
          if ((*(char *)(iVar3 + 0x10) == '\x02') && (*(char *)(iVar4 + 0xb) < '\0')) {
            update_profile_connection(iVar4,7,0);
          }
          delete_profile_from_hash(iVar3);
          pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
          return 1;
        }
        if (cVar1 == '\x02') {
          uVar2 = param_1[6];
          uVar9 = param_1[7];
          FUN_0001b100("L2CAP_CONNECTION_REQ, handle=%x, PSM=%x, scid=%x",uVar7,uVar2,uVar9);
          switch(uVar2) {
          case 1:
          case 0x17:
            FUN_0001b100("PSM(0x%x) do not need parse",uVar2);
            return 0;
          default:
            uVar8 = 3;
            break;
          case 0x11:
          case 0x13:
            uVar8 = 1;
            break;
          case 0x19:
            uVar8 = 2;
          }
          pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
          if (param_2 == 0) {
            iVar3 = find_profile_by_handle_dcid();
            if (iVar3 != 0) {
LAB_0001c2f8:
              FUN_0001b100("handle_l2cap_con_req: This profile is already exist!!!");
              pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
              return 0;
            }
            uVar6 = uVar9;
            uVar9 = 0;
          }
          else {
            iVar3 = find_profile_by_handle_scid(rtk_prof,uVar7,uVar9);
            if (iVar3 != 0) goto LAB_0001c2f8;
            uVar6 = 0;
          }
          uVar5 = list_allocate_add(uVar7,uVar2,uVar8,uVar6,uVar9);
          pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
          return uVar5;
        }
      }
    }
    else if ((rtk_prof[0xac] & 0xc) != 0) {
      uVar5 = packets_count(uVar7,param_1[3],param_1[2],param_2,param_1 + 4);
    }
  }
  return uVar5;
}
