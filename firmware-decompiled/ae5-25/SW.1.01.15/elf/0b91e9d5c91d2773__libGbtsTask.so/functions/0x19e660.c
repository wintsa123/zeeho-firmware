// 功能：实现 CsrBtCmDmHciModeChangeEventHandler：处理相关业务逻辑；调用 CsrBtBdAddrEq、FUN_0019e338、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "BtcmbmHciModechangeEventHandler succeed but t…"，并访问全局量 LAB_0019e6aa，按多分支选择处理路径。
// 名称：CsrBtCmDmHciModeChangeEventHandler
// 地址：0x19e660
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciModeChangeEventHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int local_34;
  int iStack_30;
  int local_2c;
  int iStack_28;
  int local_24;
  int iStack_20;
  int local_1c;

  iVar6 = *param_1;
  local_1c = __stack_chk_guard;
  if (*(char *)(iVar6 + 4) != '\0') {
    if ((param_1[0x1e] != 0) && (iVar2 = CsrBtBdAddrEq(iVar6 + 8,param_1 + 100), iVar2 != 0)) {
      FUN_0019e338(param_1,iVar6,*(undefined1 *)(iVar6 + 4),0);
      goto LAB_0019e6aa;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "BtcmbmHciModechangeEventHandler succeed but the addr differ from %04x%02x%06x vs %04x%02x%06x linkPolicystate:0x%x !!!"
                          ,*(undefined2 *)(iVar6 + 0xe),*(undefined1 *)(iVar6 + 0xc),
                          *(undefined4 *)(iVar6 + 8),*(undefined2 *)((int)param_1 + 0x196),
                          (char)param_1[0x65],param_1[100],param_1[0x1e]);
    }
    CsrBtCmDmLocalQueueHandler();
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmDmHciModeChangeEventHandler",0x5f3);
    }
    goto LAB_0019e6a4;
  }
  piVar7 = (int *)(iVar6 + 8);
  FUN_0019dc90(param_1,*piVar7,*(undefined4 *)(iVar6 + 0xc),*(undefined1 *)(iVar6 + 0x10),
               *(undefined2 *)(iVar6 + 0x12));
  if ((param_1[0x1e] == 0) || (iVar2 = CsrBtBdAddrEq(piVar7,param_1 + 100), iVar2 == 0))
  goto LAB_0019e6aa;
  uVar5 = (uint)*(byte *)(param_1 + 0xc);
  if (uVar5 != *(byte *)(iVar6 + 0x10)) {
    if (*(byte *)(iVar6 + 0x10) != 0) {
      FUN_0019e338(param_1,iVar6,0,0xc);
      goto LAB_0019e6aa;
    }
    if (uVar5 - 2 < 2) {
      CsrBtCmDmHciModeChangeFromActive(param_1,*piVar7,*(undefined4 *)(iVar6 + 0xc));
      goto LAB_0019e6aa;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "::BtcmbmHciModechangeEventHandler succeed but the addr differ from %04x%02x%06x vs %04x%02x%06x linkPolicystate:0x%x !!!"
                          ,*(undefined2 *)(iVar6 + 0xe),*(undefined1 *)(iVar6 + 0xc),
                          *(undefined4 *)(iVar6 + 8),*(undefined2 *)((int)param_1 + 0x196),
                          (char)param_1[0x65],param_1[100],param_1[0x1e]);
    }
    CsrBtCmDmLocalQueueHandler();
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmDmHciModeChangeEventHandler",0x5d0);
    }
    goto LAB_0019e6a4;
  }
  iVar4 = param_1[0x1e];
  iVar2 = *piVar7;
  iVar3 = *(int *)(iVar6 + 0xc);
  uVar1 = *(undefined2 *)(iVar6 + 0x12);
  param_1[0x1e] = 0;
  switch(iVar4) {
  case 1:
    FUN_0019d8bc(param_1,uVar5,iVar2,iVar3,0,0,0xc);
    break;
  case 2:
    local_2c = iVar2;
    iStack_28 = iVar3;
    if (uVar5 == 0) {
      CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,iVar2,iVar3,6);
      break;
    }
    CsrBtCmDmLocalQueueHandler();
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "writeLinkPolicyStateHandler",0x122);
    }
    goto LAB_0019e6a4;
  case 3:
    local_24 = iVar2;
    iStack_20 = iVar3;
    if (uVar5 == 0) {
      *(undefined1 *)((int)param_1 + 0x58e) = 1;
      CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend(param_1,iVar2,iVar3,5,1);
    }
    else {
      *(undefined1 *)((int)param_1 + 0x31) = 0;
      FUN_0019da6c(param_1);
    }
    break;
  case 4:
    *(undefined1 *)(param_1 + 99) = 0;
    *(undefined1 *)((int)param_1 + 0x32) = 1;
    param_1[0x15] = iVar2;
    param_1[0x16] = iVar3;
    local_34 = iVar2;
    iStack_30 = iVar3;
    dm_hci_switch_role(&local_34,0);
    break;
  case 5:
    FUN_0019d804(param_1,uVar1,uVar5,0,0xc);
    break;
  default:
    CsrBtCmDmLocalQueueHandler();
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "csrBtCmDmHciModeChangeEventLinkPolicyStateHandler",0x166);
    }
LAB_0019e6a4:
    BtCmServiceManagerLocalQueueHandler(param_1);
  }
LAB_0019e6aa:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
