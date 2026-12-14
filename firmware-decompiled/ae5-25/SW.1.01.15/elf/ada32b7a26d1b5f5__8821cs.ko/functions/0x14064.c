// 功能：实现 traffic_status_watchdog：处理相关业务逻辑；调用 rtw_mi_get_assoc_if_num、LPS_Leave、LPS_Enter、rtw_lps_ctrl_wk_cmd、session_tracker_cmd，使用字符串 "NON_LINKED"，并访问全局量 LAB_0001409c，根据条件分支处理。
// 名称：traffic_status_watchdog
// 地址：0x14064
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int traffic_status_watchdog(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  bool bVar9;
  bool bVar10;
  undefined1 local_2c;

  if (*(char *)(param_1 + 0x2edb) == '\x01') {
    uVar2 = 0x4b;
    uVar3 = 100;
  }
  else {
    uVar2 = 10;
    uVar3 = 0x19;
  }
  if ((*(uint *)(param_1 + 0x18) & 1) == 0) {
    if (param_2 == 0) {
      iVar1 = rtw_mi_get_assoc_if_num();
      if (iVar1 == 0) {
        LPS_Leave(param_1,"NON_LINKED");
        uVar6 = 0;
        uVar4 = 0;
        local_2c = 0;
        iVar1 = 0;
        uVar5 = uVar6;
        uVar8 = uVar6;
        uVar7 = uVar6;
      }
      else {
        uVar6 = 0;
        uVar4 = 0;
        local_2c = 0;
        iVar1 = param_2;
        uVar5 = uVar6;
        uVar8 = uVar6;
        uVar7 = uVar6;
      }
    }
    else {
      uVar4 = 0;
      uVar6 = 0;
      local_2c = 0;
      iVar1 = 0;
      uVar5 = 0;
      uVar8 = 0;
      uVar7 = 0;
    }
    goto LAB_0001409c;
  }
  if (*(char *)(param_1 + 0x618) != '\0') {
    uVar3 = uVar2;
  }
  uVar2 = *(uint *)(param_1 + 0x610);
  if ((uVar3 < uVar2) || (uVar3 < *(uint *)(param_1 + 0x60c))) {
    if (*(uint *)(param_1 + 0x60c) < uVar2) {
      if (uVar2 < 0xfa1) {
        uVar5 = 1;
        uVar6 = 0;
        local_2c = 1;
        goto LAB_00014132;
      }
      uVar5 = 1;
      uVar6 = 0;
      local_2c = 1;
      uVar4 = 0;
      uVar7 = 1;
      uVar8 = 1;
    }
    else {
      if (uVar2 < 0xfa1) {
        uVar5 = 0;
        uVar6 = 1;
        local_2c = 1;
        goto LAB_00014132;
      }
      uVar5 = 0;
      uVar6 = 1;
      local_2c = 1;
      uVar4 = 1;
      uVar7 = 0;
      uVar8 = 1;
    }
  }
  else {
    uVar5 = 0;
    uVar6 = 0;
    local_2c = 0;
LAB_00014132:
    if (*(uint *)(param_1 + 0x60c) < 0xfa1) {
      uVar4 = 0;
      uVar7 = 0;
      uVar8 = 0;
    }
    else if (*(uint *)(param_1 + 0x60c) < uVar2) {
      uVar4 = 0;
      uVar7 = 1;
      uVar8 = 1;
    }
    else {
      uVar4 = 1;
      uVar7 = 0;
      uVar8 = 1;
    }
  }
  iVar1 = 0;
  if (*(char *)(*(int *)(param_1 + 0x14) + 0xbea) != '\0') {
    if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
      iVar1 = 0;
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x614);
      uVar3 = *(int *)(param_1 + 0x60c) + uVar2;
      bVar10 = 3 < uVar2;
      bVar9 = uVar2 == 4;
      if (uVar2 < 5) {
        bVar10 = 7 < uVar3;
        bVar9 = uVar3 == 8;
      }
      if (!bVar10 || bVar9) {
        iVar1 = 1;
        if (param_2 == 0) {
          LPS_Enter(param_1,"TRAFFIC_IDLE");
          iVar1 = 1;
        }
      }
      else if (param_2 == 0) {
        LPS_Leave(param_1,"TRAFFIC_BUSY");
        iVar1 = param_2;
      }
      else {
        rtw_lps_ctrl_wk_cmd(param_1,6,0);
        iVar1 = 0;
      }
    }
  }
LAB_0001409c:
  session_tracker_cmd(param_1,2,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x610) = 0;
  *(undefined4 *)(param_1 + 0x60c) = 0;
  *(undefined4 *)(param_1 + 0x614) = 0;
  *(undefined1 *)(param_1 + 0x618) = local_2c;
  *(undefined1 *)(param_1 + 0x619) = uVar6;
  *(undefined1 *)(param_1 + 0x61a) = uVar5;
  *(undefined1 *)(param_1 + 0x61b) = uVar8;
  *(undefined1 *)(param_1 + 0x61c) = uVar7;
  *(undefined1 *)(param_1 + 0x61d) = uVar4;
  return iVar1;
}
