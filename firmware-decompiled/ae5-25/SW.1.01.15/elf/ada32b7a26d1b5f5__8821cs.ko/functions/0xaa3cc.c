// 功能：实现 halbtcoutsrc_Set：设置、写入或发送数据；调用 FUN_000a8fe0、halbtcoutsrc_LnaConstrainLvl、halbtcoutsrc_AggregationCheck、rtw_btcoex_LPS_Leave、halbtcoutsrc_EnterLps，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：halbtcoutsrc_Set
// 地址：0xaa3cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 halbtcoutsrc_Set(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;

  iVar1 = FUN_000a8fe0();
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    switch(param_2) {
    case 0:
      *(bool *)(param_1 + 0x20) = *param_3 != '\0';
      uVar2 = 1;
      break;
    case 1:
      *(bool *)(param_1 + 0x21) = *param_3 != '\0';
      uVar2 = param_2;
      break;
    case 2:
      *(bool *)(param_1 + 0x2c) = *param_3 != '\0';
      uVar2 = 1;
      break;
    case 3:
      *(bool *)(param_1 + 0x2d) = *param_3 != '\0';
      uVar2 = 1;
      break;
    case 4:
      *(bool *)(param_1 + 0x40) = *param_3 != '\0';
      uVar2 = 1;
      break;
    case 5:
      *(bool *)(param_1 + 0x27) = *param_3 != '\0';
      uVar2 = 1;
      break;
    case 6:
      *(bool *)(param_1 + 0x25) = *param_3 != '\0';
      uVar2 = 1;
      break;
    case 7:
      *(bool *)(param_1 + 0x28) = *param_3 != '\0';
      uVar2 = 1;
      break;
    case 8:
      *(bool *)(param_1 + 0x29) = *param_3 != '\0';
      uVar2 = 1;
      break;
    case 9:
      *(bool *)(param_1 + 0x3c) = *param_3 != '\0';
      uVar2 = 1;
      break;
    case 10:
      halbtcoutsrc_LnaConstrainLvl(param_1,param_3);
      uVar2 = 1;
      break;
    default:
      uVar2 = 1;
      break;
    case 0xc:
      *(char *)(param_1 + 0x22) = *param_3;
      uVar2 = 1;
      break;
    case 0xd:
      *(char *)(param_1 + 0x2b) = *param_3;
      uVar2 = 1;
      break;
    case 0xf:
      halbtcoutsrc_AggregationCheck(param_1);
      uVar2 = 1;
      break;
    case 0x12:
      *(char *)(param_1 + 0x23) = *param_3;
      uVar2 = 1;
      break;
    case 0x13:
      *(char *)(param_1 + 0x41) = *param_3;
      uVar2 = 1;
      break;
    case 0x14:
      *(char *)(param_1 + 0x42) = *param_3;
      uVar2 = 1;
      break;
    case 0x15:
      *(undefined1 *)(param_1 + 0x3e) = 1;
      *(undefined1 *)(param_1 + 0x3f) = 0;
      uVar2 = rtw_btcoex_LPS_Leave(iVar1);
      break;
    case 0x16:
      halbtcoutsrc_EnterLps(param_1);
      uVar2 = 1;
      break;
    case 0x17:
      halbtcoutsrc_NormalLps(param_1);
      uVar2 = 1;
      break;
    case 0x18:
      halbtcoutsrc_Pre_NormalLps(param_1);
      uVar2 = 1;
      break;
    case 0x19:
      halbtcoutsrc_Post_NormalLps(param_1);
      uVar2 = 1;
      break;
    case 0x1a:
      *(bool *)(param_1 + 0x3d) = *param_3 != '\0';
      uVar2 = 1;
      break;
    case 0x1c:
      uVar3 = 0;
      if (*param_3 != '\0') {
        uVar3 = 3;
      }
      if ((*(uint *)(iVar1 + 0x18) & 1) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = get_my_bssid(iVar1 + 0xb86);
        issue_action_SM_PS_wait_ack(iVar1,uVar2,uVar3,3,1);
        uVar2 = 1;
      }
      break;
    case 0x20:
      _rtw_memset(param_1 + 0x88,0,0x48);
      _rtw_memset(param_1 + 0xd0,0,0x214);
      if (*(char *)(param_1 + 0x36c) == '\b') {
        _rtw_memset(param_1 + 0x410,0,0x30);
        _rtw_memset(param_1 + 0x410,0,0x38);
        _rtw_memset(param_1 + 0x448,0,0x140);
        _rtw_memset(param_1 + 0x448,0,0x148);
        uVar2 = 1;
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
