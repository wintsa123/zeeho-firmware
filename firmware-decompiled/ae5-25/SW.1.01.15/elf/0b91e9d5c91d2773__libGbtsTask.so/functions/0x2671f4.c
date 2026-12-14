// 功能：实现 dm_sm_handle_access_req：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、find_service、dm_sm_trust，使用字符串 "dm_sm_handle_access_req"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_sm_handle_access_req
// 地址：0x2671f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_access_req(undefined4 *param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  ushort uVar11;
  undefined4 uVar12;

  iVar3 = __stack_chk_guard;
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"dm_sm_handle_access_req");
  }
  cVar1 = *(char *)(param_1 + 5);
  if (DAT_0047f392 < 2) {
LAB_002672d4:
    uVar8 = 0;
  }
  else {
    if (DAT_0047f392 < 5) {
      puVar9 = param_1 + 3;
      if (cVar1 != '\0') {
        puVar9 = (undefined4 *)0x0;
      }
      piVar7 = (int *)find_service(param_1 + 1,puVar9);
      if (*piVar7 == 0) {
        uVar2 = DAT_0047f390;
      }
      else {
        uVar2 = *(ushort *)(*piVar7 + 8);
      }
      if (cVar1 == '\0') {
        uVar11 = 0xb838;
      }
      else {
        uVar11 = 0x4707;
      }
      uVar11 = uVar11 & uVar2;
      if (DAT_0047f392 != 4) {
        uVar11 = uVar11 & 0x3f;
      }
      if ((int)((uint)*(ushort *)(param_1 + 1) << 0x11) < 0) {
        uVar11 = uVar11 & 0xff80;
      }
      if (uVar11 == 0) goto LAB_002672d4;
    }
    else {
      if (((DAT_0047f392 != 0x80) || (iVar5 = dm_sm_trust(param_1 + 2,0), iVar5 == 0)) ||
         ((int)((uint)*(ushort *)(param_1 + 1) << 0x11) < 0)) goto LAB_002672d4;
      uVar11 = 0x12;
    }
    iVar5 = dm_acl_find_by_tbdaddr_acl_type(param_1 + 2,0);
    if (iVar5 == 0) {
      uVar8 = 2;
    }
    else {
      iVar6 = FUN_00264a18();
      if (iVar6 != 0) {
        uVar8 = param_1[1];
        uVar10 = param_1[2];
        uVar12 = param_1[3];
        *(undefined4 *)(iVar6 + 4) = *param_1;
        *(undefined4 *)(iVar6 + 8) = uVar8;
        *(undefined4 *)(iVar6 + 0x10) = uVar12;
        *(undefined4 *)(iVar6 + 0xc) = uVar10;
        iVar4 = __stack_chk_guard;
        uVar8 = param_1[5];
        uVar10 = param_1[6];
        *(undefined4 *)(iVar6 + 0x14) = param_1[4];
        *(undefined4 *)(iVar6 + 0x18) = uVar8;
        *(undefined4 *)(iVar6 + 0x1c) = uVar10;
        *(ushort *)(iVar6 + 0x2a) = uVar11;
        if (iVar3 == iVar4) {
          FUN_00264e64(iVar5);
          return;
        }
        goto LAB_00267310;
      }
      uVar8 = 7;
    }
  }
  if (iVar3 == __stack_chk_guard) {
    FUN_00267174(param_1,uVar8);
    return;
  }
LAB_00267310:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
