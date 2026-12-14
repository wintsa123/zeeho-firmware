// 功能：实现 att_l2cap_handler：处理相关业务逻辑；调用 tbdaddr_copy_from_public_bd_addr、att_conn_find、att_conn_add、L2CA_DisconnectReq、tbdaddr_copy，使用字符串 "BLUESTACK_PANIC"，并访问全局量 LAB_00279052，按多分支选择处理路径。
// 名称：att_l2cap_handler
// 地址：0x278dbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_l2cap_handler(undefined2 *param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  bool bVar7;
  undefined1 auStack_30 [12];
  int local_24;

  local_24 = __stack_chk_guard;
  switch(param_2) {
  case 0x540:
  case 0x545:
  case 0x54b:
    break;
  case 0x541:
    tbdaddr_copy_from_public_bd_addr(auStack_30,param_3 + 0xc);
    iVar3 = att_conn_find(param_1,*(undefined2 *)(param_3 + 4));
    if (iVar3 == 0) {
      uVar5 = *(uint *)(param_3 + 0x18);
      if (uVar5 != 0x817) {
        if (uVar5 < 0x818) {
          if (uVar5 == 0) goto LAB_00279052;
          if (uVar5 == 1) goto LAB_0027904c;
        }
        else if ((uVar5 == 0x818) || (uVar5 == 0x826)) {
LAB_0027904c:
          uVar4 = 0;
          uVar6 = 0;
          goto LAB_00278e68;
        }
        uVar4 = 0;
        goto LAB_00278e5a;
      }
LAB_00279052:
      iVar3 = att_conn_add(param_1,*(undefined2 *)(param_3 + 4));
      uVar4 = 0;
      if (iVar3 == 0) {
        L2CA_DisconnectReq(*(undefined2 *)(param_3 + 4));
        break;
      }
LAB_00278fdc:
      uVar6 = *(ushort *)(param_3 + 0x28);
      if (0x3fc < uVar6) {
        uVar6 = 0x3fd;
      }
      *(ushort *)(iVar3 + 8) = uVar6;
      tbdaddr_copy(iVar3 + 0x34,auStack_30);
      uVar5 = *(uint *)(param_3 + 0x18);
    }
    else {
      uVar5 = *(uint *)(param_3 + 0x18);
      uVar4 = *(ushort *)(iVar3 + 6) & 0x8000;
      if (uVar5 == 0x817) goto LAB_00278fdc;
      if (uVar5 < 0x818) {
        if (uVar5 == 0) goto LAB_00278fdc;
        if (uVar5 == 1) goto LAB_00278fd6;
LAB_00278e5a:
        att_conn_rm(param_1,*(undefined2 *)(param_3 + 4));
        uVar5 = *(uint *)(param_3 + 0x18);
        uVar6 = 0;
      }
      else {
        if ((uVar5 != 0x818) && (uVar5 != 0x826)) goto LAB_00278e5a;
LAB_00278fd6:
        uVar6 = 0;
      }
    }
LAB_00278e68:
    att_connect_cfm(*param_1,auStack_30,uVar4,uVar6,*(undefined2 *)(param_3 + 4),uVar5);
    break;
  case 0x542:
    iVar3 = att_conn_add(param_1,*(undefined2 *)(param_3 + 4));
    if (iVar3 == 0) {
      L2CA_AutoConnectRsp(*(undefined1 *)(param_3 + 8),*(undefined2 *)(param_3 + 4),4,0,0,0);
    }
    else {
      *(undefined2 *)(iVar3 + 6) = 0x8000;
      *(undefined2 *)(iVar3 + 8) = 0x3fd;
      tbdaddr_copy_from_public_bd_addr(auStack_30,param_3 + 0xc);
      *(undefined1 *)(iVar3 + 0x40) = *(undefined1 *)(param_3 + 8);
      uVar1 = *param_1;
      uVar2 = *(undefined2 *)(param_3 + 4);
      *(undefined2 *)(iVar3 + 0x42) = *(undefined2 *)(param_3 + 6);
      att_connect_ind(uVar1,auStack_30,*(undefined2 *)(iVar3 + 6),*(undefined2 *)(iVar3 + 8),uVar2);
    }
    break;
  case 0x543:
    L2CA_DisconnectRsp(*(undefined1 *)(param_3 + 10),*(undefined2 *)(param_3 + 4));
    FUN_002786d8(param_1,*(undefined2 *)(param_3 + 4),*(undefined4 *)(param_3 + 0xc));
    break;
  case 0x544:
  case 0x559:
    FUN_002786d8(param_1,*(undefined2 *)(param_3 + 4),*(undefined4 *)(param_3 + 0xc));
    break;
  default:
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,3,"BLUESTACK_PANIC");
  case 0x54c:
    att_l2ca_dataread_ind(param_1,param_3,0);
    break;
  case 0x54e:
    if (*(short *)(param_3 + 4) != 4 || *(int *)(param_3 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
      CsrPanic(1,0,"BLUESTACK_PANIC");
    }
    break;
  case 0x54f:
    iVar3 = att_conn_add(param_1,*(undefined2 *)(param_3 + 4));
    if (iVar3 != 0) {
      uVar1 = *(undefined2 *)(param_3 + 0x18);
      *(undefined2 *)(iVar3 + 8) = 0x17;
      *(undefined2 *)(iVar3 + 6) = uVar1;
      tbdaddr_copy(iVar3 + 0x34,param_3 + 8);
    }
    L2CA_MapFixedCidRsp(*(undefined2 *)(param_3 + 4),0,*(ushort *)(param_3 + 0x18) | 1);
    att_connect_ind(*param_1,param_3 + 8,*(undefined2 *)(param_3 + 0x18),0x17,
                    *(undefined2 *)(param_3 + 4));
    break;
  case 0x550:
    iVar3 = att_conn_find(param_1,*(undefined2 *)(param_3 + 4));
    if ((iVar3 == 0) && (iVar3 = att_conn_add(param_1,*(undefined2 *)(param_3 + 4)), iVar3 == 0)) {
      L2CA_UnmapFixedCidReq(*(undefined2 *)(param_3 + 4));
    }
    else {
      uVar1 = *(undefined2 *)(param_3 + 0x20);
      *(undefined2 *)(iVar3 + 8) = 0x17;
      *(undefined2 *)(iVar3 + 6) = uVar1;
      tbdaddr_copy(iVar3 + 0x34,param_3 + 8);
      att_connect_cfm(*param_1,param_3 + 8,*(undefined2 *)(param_3 + 0x20),0x17,
                      *(undefined2 *)(param_3 + 4),*(undefined4 *)(param_3 + 0x1c));
      uVar5 = *(uint *)(param_3 + 0x1c);
      bVar7 = 0x804 < uVar5;
      if (uVar5 != 0x805) {
        bVar7 = uVar5 != 0x800;
      }
      if (!bVar7 || (uVar5 == 0x805 || uVar5 == 0x801)) {
        att_conn_rm(param_1,*(undefined2 *)(param_3 + 4));
      }
    }
  }
  L2CA_FreePrimitive(param_3);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
