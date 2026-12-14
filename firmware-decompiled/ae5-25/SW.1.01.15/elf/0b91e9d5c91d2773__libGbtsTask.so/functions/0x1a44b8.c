// 功能：实现 CsrBtCmBnepSwitchRoleReqHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_001a434c、FUN_001a42e4，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmBnepSwitchRoleReqHandler
// 地址：0x1a44b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepSwitchRoleReqHandler(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_38;
  int local_34;
  int iStack_30;
  int local_2c;
  int iStack_28;
  int local_24;

  iVar3 = *param_1;
  local_24 = __stack_chk_guard;
  iVar1 = returnBnepIdIndex(param_1,*(undefined2 *)(iVar3 + 4));
  if (iVar1 == 0xff) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x316ff0,
                          0xc1);
    }
  }
  else if (param_1[iVar1 * 0xc + 0x18b] == 0x25) {
    returnAclConnectionElement
              (param_1,param_1[iVar1 * 0xc + 0x18c],param_1[iVar1 * 0xc + 0x18d],&local_38);
    if (local_38 == 0) {
      FUN_001a434c(*(undefined2 *)((int)param_1 + 0x7ba),param_1 + iVar1 * 0xc + 0x18e,
                   *(undefined1 *)(iVar3 + 2),4,0xc);
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x316ff0,
                            0xb6);
      }
    }
    else if (*(char *)(local_38 + 0x6e) == *(char *)(iVar3 + 2)) {
      FUN_001a434c(*(undefined2 *)((int)param_1 + 0x7ba),param_1 + iVar1 * 0xc + 0x18e,
                   *(char *)(local_38 + 0x6e),0,0xc);
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x316ff0,
                            0x8b);
      }
    }
    else {
      if (*(char *)(iVar3 + 2) != '\x01') {
        *(char *)((int)param_1 + 0x7c2) = (char)iVar1;
        local_2c = param_1[iVar1 * 0xc + 0x18c];
        iStack_28 = param_1[iVar1 * 0xc + 0x18d];
        FUN_001a42e4(local_2c,iStack_28,*(undefined1 *)(iVar3 + 2),5);
        goto LAB_001a44fc;
      }
      if ((char)param_1[0x164] == '\0') {
        uVar2 = returnNumOfAclConnection(param_1);
        if (uVar2 < 2) {
          *(char *)((int)param_1 + 0x7c2) = (char)iVar1;
          local_34 = param_1[iVar1 * 0xc + 0x18c];
          iStack_30 = param_1[iVar1 * 0xc + 0x18d];
          FUN_001a42e4(local_34,iStack_30,*(undefined1 *)(iVar3 + 2),5);
          goto LAB_001a44fc;
        }
        FUN_001a434c(*(undefined2 *)((int)param_1 + 0x7ba),param_1 + iVar1 * 0xc + 0x18e,
                     *(undefined1 *)(iVar3 + 2),1,0xc);
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              0x316ff0,0xa1);
        }
      }
      else {
        FUN_001a434c(*(undefined2 *)((int)param_1 + 0x7ba),param_1 + iVar1 * 0xc + 0x18e,1,1,0xc);
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              0x316ff0,0x96);
        }
      }
    }
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x316ff0,
                          0xbc);
    }
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_001a44fc:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
