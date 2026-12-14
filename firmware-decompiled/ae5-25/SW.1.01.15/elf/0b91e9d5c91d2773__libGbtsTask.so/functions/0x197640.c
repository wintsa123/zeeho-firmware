// 功能：实现 CsrBtCmAclDetachReqHandler：清理、释放相关资源或注销对象；调用 CsrBtBdAddrEqZero、CsrBtCmReturnNumOfConnectionToPeerDeviceFlags、dm_acl_close_req、FUN_001975b0、__stack_chk_fail，操作全局量 LAB_001976ca、LAB_001976a6，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmAclDetachReqHandler
// 地址：0x197640
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmAclDetachReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int local_3c;
  undefined1 local_38 [4];
  int local_34;
  int iStack_30;
  int local_2c;

  iVar5 = *param_1;
  piVar3 = (int *)(iVar5 + 4);
  local_2c = __stack_chk_guard;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar5 + 2);
  iVar1 = CsrBtBdAddrEqZero(piVar3);
  if (iVar1 == 0) {
    returnAclConnectionElement(param_1,*piVar3,*(undefined4 *)(iVar5 + 8),&local_3c);
    if ((local_3c != 0) &&
       (iVar1 = CsrBtCmReturnNumOfConnectionToPeerDeviceFlags
                          (param_1,local_3c + 0x30,*(undefined4 *)(iVar5 + 0xc)), iVar1 == 0)) {
      *(undefined2 *)((int)param_1 + 0x16) = 0x43;
      iVar1 = *(int *)(iVar5 + 8);
      param_1[0x4e] = *piVar3;
      param_1[0x4f] = iVar1;
      *(undefined1 *)(local_3c + 0x72) = 1;
      local_34 = *piVar3;
      iStack_30 = *(int *)(iVar5 + 8);
      local_38[0] = *(undefined1 *)(iVar5 + 0x10);
      dm_acl_close_req(local_38,4,0x13,0);
      goto LAB_001976ca;
    }
  }
  else {
    piVar4 = param_1 + 0x77;
    uVar6 = *(undefined4 *)(iVar5 + 0xc);
    piVar3 = piVar4;
    do {
      while ((iVar1 = CsrBtBdAddrEqZero(piVar3), iVar1 == 0 &&
             (iVar1 = CsrBtCmReturnNumOfConnectionToPeerDeviceFlags(param_1,piVar3,uVar6),
             iVar1 == 0))) {
        *(undefined1 *)((int)piVar3 + 0x42) = 1;
        piVar3 = piVar3 + 0x1f;
        if (piVar3 == param_1 + 0x16f) goto LAB_001976a6;
      }
      piVar3 = piVar3 + 0x1f;
    } while (piVar3 != param_1 + 0x16f);
LAB_001976a6:
    iVar1 = 0;
    do {
      iVar2 = CsrBtBdAddrEqZero(piVar4);
      if ((iVar2 == 0) && (*(char *)((int)piVar4 + 0x42) != '\0')) {
        *(undefined2 *)((int)param_1 + 0x16) = 0x43;
        local_38[0] = 0;
        iVar5 = param_1[iVar1 * 0x1f + 0x78];
        param_1[0x4e] = param_1[iVar1 * 0x1f + 0x77];
        param_1[0x4f] = iVar5;
        local_34 = param_1[iVar1 * 0x1f + 0x77];
        iStack_30 = param_1[iVar1 * 0x1f + 0x78];
        dm_acl_close_req(local_38,4,0x13,0);
        goto LAB_001976ca;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 0x1f;
    } while (iVar1 != 8);
  }
  FUN_001975b0(param_1,*(undefined2 *)(iVar5 + 2),4);
LAB_001976ca:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
