// 功能：实现 sm_af_access_authenticate：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、timer_start、FUN_00264c10，使用字符串 "sm_af_access_authenticate"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：sm_af_access_authenticate
// 地址：0x265ce8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_access_authenticate(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x50);
  uVar1 = *(ushort *)(iVar5 + 0x2a);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"sm_af_access_authenticate");
  }
  if (*(char *)(param_1 + 0x4c) == '\0') {
LAB_00265d0c:
    if ((DAT_0047f392 == '\x04') && ((*(ushort *)(param_1 + 0x48) & 10) == 10)) {
      if ((*(char *)(iVar5 + 0x18) != '\0') &&
         ((*(int *)(iVar5 + 8) != 0x10002 && (*(char *)(param_1 + 0x4c) == '\0')))) {
        timer_start(iVar5 + 0x20,&DAT_001e8480,&DAT_00264f1d,0,param_1);
        uVar4 = 0xffff;
        goto LAB_00265d58;
      }
      if ((uVar1 & 0x1b00) == 0) goto LAB_00265d56;
    }
    else {
      if ((uVar1 & 0x36) == 0) goto LAB_00265d56;
      if ((uVar1 & 0x2400) != 0) goto LAB_00265d76;
    }
    FUN_00264c10(*(undefined2 *)(param_1 + 4));
    uVar4 = 0xffff;
  }
  else {
    iVar3 = dm_sm_current_link_key_acceptable(param_1 + 8,0);
    if (iVar3 != 0) {
      if (iVar3 != 3) goto LAB_00265d0c;
LAB_00265d76:
      uVar4 = 5;
      goto LAB_00265d58;
    }
LAB_00265d56:
    uVar4 = 4;
  }
LAB_00265d58:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
