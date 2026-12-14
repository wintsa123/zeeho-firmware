// 功能：实现 sds_fn_search_response：查询、读取或获取所需数据；调用 sdp_uint16_r、FUN_00257a64、FUN_00258f00、FUN_002578d8、FUN_00257820，操作全局量 LAB_00259560、LAB_00259568，按多分支选择处理路径，读写参数对象字段。
// 名称：sds_fn_search_response
// 地址：0x2594fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sds_fn_search_response(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  short sVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;

  iVar2 = __stack_chk_guard;
  iVar7 = sdscb;
  sVar3 = *(short *)(param_2 + 10);
  *(undefined4 *)(sdscb + 0x18) = *(undefined4 *)(param_2 + 0xc);
  *(short *)(iVar7 + 0x1c) = sVar3;
  *(undefined4 *)(param_2 + 0xc) = 0;
  puVar5 = *(undefined1 **)(iVar7 + 0x18);
  switch(*puVar5) {
  case 1:
    uVar4 = sdp_uint16_r(puVar5,5);
    *(undefined2 *)(iVar7 + 0x5c) = uVar4;
    iVar7 = sdscb;
    break;
  case 2:
    uVar4 = sdp_uint16_r(puVar5,sVar3 + -3);
    iVar6 = sdscb;
    *(undefined2 *)(iVar7 + 0x38) = uVar4;
    iVar7 = FUN_00257a64(*(int *)(iVar6 + 0x18) + 5);
    cVar1 = *(char *)(*(int *)(sdscb + 0x18) + (iVar7 + 8U & 0xffff));
    iVar7 = sdscb;
    goto LAB_00259560;
  case 4:
    uVar4 = sdp_uint16_r(puVar5,9);
    iVar6 = sdscb;
    *(undefined2 *)(iVar7 + 0x38) = uVar4;
    iVar7 = FUN_00257a64(*(int *)(iVar6 + 0x18) + 0xb);
    cVar1 = *(char *)(*(int *)(sdscb + 0x18) + (iVar7 + 0xcU & 0xffff));
    iVar7 = sdscb;
    if (*(short *)(sdscb + 0x5c) == 0) goto LAB_00259568;
    goto LAB_002595d2;
  case 6:
    sVar3 = FUN_00257a64(puVar5 + 5);
    iVar6 = sdscb;
    *(short *)(iVar7 + 0x1c) = sVar3 + 9;
    uVar10 = (uint)*(ushort *)(iVar6 + 0x1c);
    iVar6 = FUN_00257a64(*(int *)(iVar6 + 0x18) + (uVar10 - 1));
    iVar7 = sdscb;
    uVar10 = iVar6 + uVar10;
    cVar1 = *(char *)(*(int *)(sdscb + 0x18) + (uVar10 & 0xffff));
    *(short *)(sdscb + 0x1e) = (short)uVar10;
    *(undefined2 *)(iVar7 + 0x38) = 0xffff;
LAB_00259560:
    if (*(short *)(iVar7 + 0x5c) != 0) goto LAB_002595d2;
LAB_00259568:
    if (cVar1 != '\0') {
      if (*(char *)(iVar7 + 0x62) == '\0') {
        uVar4 = sdp_uint16_r(*(int *)(iVar7 + 0x18) + 1);
        *(undefined2 *)(iVar7 + 0x28) = uVar4;
        FUN_00258f00(5);
        FUN_002578d8();
        FUN_00257820();
        iVar6 = sdscb;
      }
      else {
        uVar4 = sdp_uint16_r(*(int *)(iVar7 + 0x18) + 1,0);
        iVar6 = sdscb;
        *(undefined2 *)(iVar7 + 0x28) = uVar4;
        cVar1 = **(char **)(iVar6 + 0x18);
        if (cVar1 == '\x04') {
          uVar8 = *(ushort *)(iVar6 + 0x14);
          if (DAT_00476988 <= *(ushort *)(iVar6 + 0x14)) {
            uVar8 = DAT_00476988;
          }
          if ((ushort)(uVar8 - 10) < *(ushort *)(iVar6 + 0x38)) {
            *(ushort *)(iVar6 + 0x38) = uVar8 - 10;
          }
        }
        else {
          if (cVar1 != '\x06') {
            if (cVar1 == '\x02') {
              uVar8 = DAT_00476988;
              if (*(ushort *)(iVar6 + 0x14) <= DAT_00476988) {
                uVar8 = *(ushort *)(iVar6 + 0x14);
              }
              uVar9 = (uint)(ushort)(*(short *)(iVar6 + 0x38) << 2);
              uVar10 = (uint)(ushort)(uVar8 - 0xc);
              if (uVar9 <= (ushort)(uVar8 - 0xc)) {
                uVar10 = uVar9;
              }
              *(short *)(iVar6 + 0x38) = (short)(uVar10 >> 2);
              FUN_00259148();
              FUN_002578d8();
              iVar6 = sdscb;
            }
            goto LAB_0025958e;
          }
          uVar4 = sdp_uint16_r(*(char **)(iVar6 + 0x18),*(short *)(iVar6 + 0x1c) + -3);
          iVar7 = sdscb;
          *(undefined2 *)(iVar6 + 0x38) = uVar4;
          uVar8 = *(ushort *)(iVar7 + 0x14);
          if (DAT_00476988 <= *(ushort *)(iVar7 + 0x14)) {
            uVar8 = DAT_00476988;
          }
          if ((ushort)(uVar8 - 10) < *(ushort *)(iVar7 + 0x38)) {
            *(ushort *)(iVar7 + 0x38) = uVar8 - 10;
          }
        }
        build_attr_srch_resp(0);
        FUN_002578d8();
        iVar6 = sdscb;
      }
      goto LAB_0025958e;
    }
    goto LAB_00259628;
  }
  if (*(short *)(iVar7 + 0x5c) == 0) {
LAB_00259628:
    if (*(char *)(iVar7 + 0x62) != '\0') {
      free_handle_list();
      free_attribute_list();
      FUN_00257820();
    }
    FUN_00259290();
    iVar6 = sdscb;
  }
  else {
LAB_002595d2:
    free_handle_list();
    free_attribute_list();
    L2CA_DisconnectReq(*(undefined2 *)(sdscb + 0x10));
    FUN_00257890();
    *(undefined2 *)(sdscb + 0x38) = 0;
    FUN_00257820();
    iVar6 = sdscb;
  }
LAB_0025958e:
  *(undefined1 *)(iVar6 + 0x5e) = 0;
  *(undefined2 *)(iVar6 + 0x60) = 0;
  FUN_00257890();
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
