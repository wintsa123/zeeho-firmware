// 功能：实现 CsrBtScDmSmKeysIndHandler：处理相关业务逻辑；调用 tbdaddr_copy_to_bd_addr、CsrBtBdAddrEqZero、CsrBtBdAddrEq、CsrBtScMapToDmKeyType、ap_is_log_enable，使用字符串 "GocBtScDmSmKeysIndHandler linkKeyType:%x"，并访问全局量 LAB_00185958，根据条件分支处理。
// 名称：CsrBtScDmSmKeysIndHandler
// 地址：0x1858c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmKeysIndHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint extraout_r2;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  undefined1 auStack_24 [8];
  int local_1c;

  iVar7 = *(int *)(param_1 + 0x20);
  local_1c = __stack_chk_guard;
  tbdaddr_copy_to_bd_addr(auStack_24,iVar7 + 4);
  iVar1 = CsrBtBdAddrEqZero(auStack_24);
  if (iVar1 != 0) goto LAB_00185958;
  uVar6 = (uint)*(byte *)(param_1 + 4);
  bVar9 = 3 < uVar6;
  bVar8 = uVar6 == 4;
  if (!bVar8) {
    bVar9 = uVar6 != 0;
  }
  uVar4 = extraout_r2;
  if (!bVar9 || (bVar8 || uVar6 == 1)) {
    uVar4 = 1;
  }
  if (bVar9 && (!bVar8 && uVar6 != 1)) {
    uVar4 = 0;
  }
  if (uVar6 - 7 < 2) {
    uVar4 = uVar4 | 1;
  }
  if (uVar4 == 0) {
    uVar4 = uVar6 - 2;
    if (1 < uVar6 - 2) {
      uVar4 = uVar6 - 5;
    }
    if (1 < uVar4) goto LAB_00185958;
    iVar1 = CsrBtBdAddrEq(auStack_24,param_1 + 0x48);
    if (iVar1 != 0) {
      CsrBtScMapToDmKeyType(param_1);
      if ((*(char *)(param_1 + 4) != '\x02') || (*(char *)(param_1 + 0x141) != '\x02')) {
        iVar1 = *(int *)(iVar7 + 0x18);
        uVar2 = *(undefined4 *)(iVar1 + 6);
        uVar3 = *(undefined4 *)(iVar1 + 10);
        uVar5 = *(undefined4 *)(iVar1 + 0xe);
        *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(iVar1 + 2);
        *(undefined4 *)(param_1 + 0x118) = uVar2;
        *(undefined4 *)(param_1 + 0x11c) = uVar3;
        *(undefined4 *)(param_1 + 0x120) = uVar5;
        *(char *)(param_1 + 0x124) = (char)**(undefined2 **)(iVar7 + 0x18);
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_002fd634,"GocBtScDmSmKeysIndHandler linkKeyType:%x",
                              *(undefined1 *)(param_1 + 0x124));
        }
        if (*(char *)(param_1 + 4) == '\x03') {
          CsrBtScDmSmLinkKeyIndRemoteBondingPostLisbonS(param_1);
        }
      }
      goto LAB_00185958;
    }
  }
  CsrBtScDmSmLinkKeyIndIdleS(param_1);
LAB_00185958:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
