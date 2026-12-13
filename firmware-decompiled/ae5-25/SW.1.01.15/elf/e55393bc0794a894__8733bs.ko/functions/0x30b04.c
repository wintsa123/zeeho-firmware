// 功能：处理 action_public 事件。
// 名称：on_action_public
// 地址：0x30b04
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 on_action_public(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 + 0xb0);
  uVar3 = *(undefined4 *)(param_2 + 0xa8);
  iVar1 = _rtw_memcmp(param_1 + 0x4760,iVar2 + 4,6,param_4,param_4);
  if (iVar1 == 0) {
    if (*(char *)(iVar2 + 4) != -1) {
      return 0;
    }
    if (*(char *)(iVar2 + 5) != -1) {
      return 0;
    }
    if (*(char *)(iVar2 + 6) != -1) {
      return 0;
    }
    if (*(char *)(iVar2 + 7) != -1) {
      return 0;
    }
    if (*(char *)(iVar2 + 8) != -1) {
      return 0;
    }
    if (*(char *)(iVar2 + 9) != -1) {
      return 0;
    }
  }
  if (*(char *)(iVar2 + 0x18) == '\x04') {
    if (*(char *)(iVar2 + 0x19) == '\0') {
      if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
        uVar3 = 0;
      }
      else {
        rtw_process_public_act_bsscoex(param_1,iVar2,uVar3);
        uVar3 = 0;
      }
    }
    else if (*(char *)(iVar2 + 0x19) == '\t') {
      uVar3 = on_action_public_vendor(param_2);
    }
    else {
      uVar3 = on_action_public_default(param_2);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
