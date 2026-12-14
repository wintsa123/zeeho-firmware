// 功能：实现 CsrBtCmDmHciModeChangeFromActive：处理相关业务逻辑；调用 CsrBtBdAddrEq、FUN_0019d72c、dm_hci_park_mode、__stack_chk_fail，操作全局量 LAB_0019e4f6，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmDmHciModeChangeFromActive
// 地址：0x19e3d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciModeChangeFromActive(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int *piVar7;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  piVar7 = *(int **)(param_1 + 0x5d8);
  local_2c = __stack_chk_guard;
  local_3c = *(undefined4 *)(param_1 + 0x68);
  uStack_38 = *(undefined4 *)(param_1 + 0x6c);
  bVar4 = 0xff;
  uVar5 = *(undefined2 *)(param_1 + 0x70);
  uVar6 = *(undefined2 *)(param_1 + 0x72);
  local_48 = param_2;
  local_44 = param_3;
  local_34 = param_2;
  uStack_30 = param_3;
  if (piVar7 != (int *)0x0) {
    do {
      if (piVar7[3] != 0) {
        iVar2 = CsrBtBdAddrEq(&local_34,piVar7[3] + 0x10);
        if (iVar2 != 0) {
          iVar2 = piVar7[3];
          if (*(byte *)(iVar2 + 0xe4) <= bVar4) {
            uVar5 = *(undefined2 *)(iVar2 + 0xdc);
            uVar6 = *(undefined2 *)(iVar2 + 0xde);
            local_3c = *(undefined4 *)(iVar2 + 0xd4);
            uStack_38 = *(undefined4 *)(iVar2 + 0xd8);
            bVar4 = *(byte *)(iVar2 + 0xe4);
          }
        }
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
  }
  piVar7 = *(int **)(param_1 + 0x5f8);
  if (piVar7 != (int *)0x0) {
    do {
      if (piVar7[3] != 0) {
        iVar2 = CsrBtBdAddrEq(&local_34,piVar7[3] + 0x38);
        if (iVar2 != 0) {
          iVar2 = piVar7[3];
          if (*(byte *)(iVar2 + 0x67) <= bVar4) {
            uVar5 = *(undefined2 *)(iVar2 + 0x58);
            local_3c = *(undefined4 *)(iVar2 + 0x4e);
            uVar6 = *(undefined2 *)(iVar2 + 0x5a);
            uStack_38 = *(undefined4 *)(iVar2 + 0x52);
            bVar4 = *(byte *)(iVar2 + 0x67);
          }
        }
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
  }
  iVar2 = param_1 + 0x630;
  do {
    while (((!(*(int *)(iVar2 + -4) == 0x25 || *(int *)(iVar2 + -4) == 0x22) ||
            (iVar3 = CsrBtBdAddrEq(&local_34,iVar2), iVar3 == 0)) ||
           (pbVar1 = (byte *)(iVar2 + 0x27), bVar4 < *pbVar1))) {
      iVar2 = iVar2 + 0x30;
      if (iVar2 == param_1 + 0x7b0) goto LAB_0019e4f6;
    }
    uVar5 = *(undefined2 *)(iVar2 + 0x18);
    local_3c = *(undefined4 *)(iVar2 + 0xe);
    iVar3 = iVar2 + 0x30;
    uVar6 = *(undefined2 *)(iVar2 + 0x1a);
    uStack_38 = *(undefined4 *)(iVar2 + 0x12);
    iVar2 = iVar3;
    bVar4 = *pbVar1;
  } while (iVar3 != param_1 + 0x7b0);
LAB_0019e4f6:
  if (param_4 == 2) {
    if (*(char *)(param_1 + 0x11d) == '\0') {
      FUN_0019d72c(param_1,local_3c,uStack_38,local_48,local_44);
    }
    else {
      FUN_0019d72c(param_1,*(undefined4 *)(param_1 + 0x114),*(undefined4 *)(param_1 + 0x118),
                   local_48,local_44);
      *(undefined1 *)(param_1 + 0x11d) = 0;
    }
  }
  else {
    dm_hci_park_mode(&local_48,uVar5,uVar6,0);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
