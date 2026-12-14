// 功能：实现 att_handle_read_common_req：解析输入并执行相应处理流程；调用 att_pkt_create、read_uint16、att_attr_find、ap_is_log_enable、get_log_level，使用字符串 "att_handle_read_common_req"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：att_handle_read_common_req
// 地址：0x27a96c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_read_common_req(undefined2 *param_1,int param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;

  iVar3 = __stack_chk_guard;
  uVar4 = att_pkt_create(param_2,**(byte **)(param_2 + 0x1c) & 0x3e | 1);
  piVar1 = (int *)(param_2 + 0x20);
  *piVar1 = *(int *)(param_2 + 0x1c) + 1;
  uVar5 = read_uint16(piVar1);
  if ((**(byte **)(param_2 + 0x1c) & 0x3f) == 0xc) {
    uVar10 = read_uint16(piVar1);
  }
  else {
    uVar10 = 0;
  }
  if (param_3 == 0) {
    iVar6 = att_attr_find(param_1,uVar5,0);
    if (iVar6 == 0) {
      uVar9 = 1;
    }
    else {
      if (*(short *)(param_2 + 4) != 0) {
        if ((*(ushort *)(param_2 + 6) & 0x18) == 0) {
          iVar7 = (uint)*(ushort *)(iVar6 + 4) << 0x14;
        }
        else {
          iVar7 = (uint)*(ushort *)(iVar6 + 4) << 0x15;
        }
        if (iVar7 < 0) {
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            __android_log_print(4,&DAT_002fd634,0x31f324,"att_handle_read_common_req",999,
                                *(undefined2 *)(param_2 + 4));
          }
          att_access_ind(*param_1,*(undefined2 *)(param_2 + 4),uVar5,0x1000,uVar10,0,0);
          uVar4 = 0;
          goto LAB_0027a9ee;
        }
        iVar7 = att_attr_perm(param_1,iVar6);
        if (-1 < iVar7 << 0x1e) {
          uVar9 = 2;
          goto LAB_0027aa8a;
        }
      }
      uVar9 = FUN_00279dd0(param_1,param_2,iVar6,2);
      if (uVar9 == 0) {
        uVar2 = *(ushort *)(iVar6 + 4);
        if ((uVar2 & 0x314) != 0) {
          uVar9 = 0x8001;
          if ((uVar2 & 0x100) == 0) {
            uVar9 = 1;
          }
          if ((int)((uint)uVar2 << 0x16) < 0) {
            uVar9 = uVar9 | 0x2000;
          }
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            __android_log_print(4,&DAT_002fd634,0x31f324,"att_handle_read_common_req",0x40c,
                                *(undefined2 *)(param_2 + 4));
          }
          att_access_ind(*param_1,*(undefined2 *)(param_2 + 4),uVar5,uVar9,uVar10,0,0);
          att_pkt_free(param_2);
          uVar4 = 0;
          goto LAB_0027a9ee;
        }
        if (uVar10 <= *(ushort *)(iVar6 + 0x18)) {
          att_attr_read(param_2 + 0x30,iVar6,uVar10,uVar4);
          goto LAB_0027a9e6;
        }
        uVar9 = 7;
      }
      else if (uVar9 == 0xff81) {
        uVar4 = 0;
        goto LAB_0027a9ee;
      }
    }
LAB_0027aa8a:
    pbVar8 = *(byte **)(param_2 + 0x1c);
LAB_0027aa06:
    att_send_error_rsp(param_2,*pbVar8 & 0x3f,uVar5,uVar9);
  }
  else {
    uVar9 = (uint)*(ushort *)(param_3 + 8);
    if (uVar9 != 0) {
      pbVar8 = *(byte **)(param_2 + 0x1c);
      uVar5 = (uint)*(ushort *)(param_3 + 6);
      goto LAB_0027aa06;
    }
    iVar6 = att_attr_find(param_1,*(undefined2 *)(param_3 + 6));
    if (iVar6 != 0) {
      if ((*(ushort *)(iVar6 + 4) & 0x110) == 0x100) {
        att_attr_read(param_2 + 0x30,iVar6,uVar10,uVar4);
      }
      else {
        att_pkt_write(param_2,*(undefined4 *)(param_3 + 0xc),*(undefined2 *)(param_3 + 10));
      }
LAB_0027a9e6:
      att_pkt_send(param_2);
    }
  }
  uVar4 = 1;
LAB_0027a9ee:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
