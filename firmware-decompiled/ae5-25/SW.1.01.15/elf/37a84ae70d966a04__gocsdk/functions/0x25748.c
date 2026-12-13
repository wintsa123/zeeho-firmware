// 功能：发送 supper_callback。
// 名称：send_supper_callback
// 地址：0x25748
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_supper_callback(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int param4;
  char local_93c [16];
  char acStack_92c [252];
  char acStack_830 [8];
  char acStack_828 [2044];
  int local_2c;
  int local_24;
  int local_1c;

  uVar2 = indicates._340_4_;
  local_1c = __stack_chk_guard;
  if (param_1 == 0) {
    if (param_3 != 0) {
      iVar4 = FUN_0001e62c();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,"goc_app","param:%s",param_3);
      }
      uVar2 = indicates._452_4_;
      if (local_1c == __stack_chk_guard) {
        local_24 = __stack_chk_guard;
        if ((indicates._452_4_ != 0) && (*(char *)indicates._452_4_ != '\0')) {
          memset(acStack_828,0,0x802);
          strcpy(acStack_828,(char *)uVar2);
          FUN_00023c6c(param_2);
          FUN_00023adc(acStack_828,"strtime",param_3);
          FUN_00021644(acStack_828);
        }
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_000257f8;
    }
LAB_00025782:
    iVar4 = FUN_0001e62c();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      if (local_1c == __stack_chk_guard) {
        __android_log_print(6,"goc_app","%s param is null");
        return;
      }
      goto LAB_000257f8;
    }
  }
  else if (param_1 == 1) {
    if (param_3 != 0) {
      uVar1 = *(ushort *)(param_3 + 0xc);
      param4 = *(int *)(param_3 + 8);
      iVar4 = *(int *)(param_3 + 4);
      local_2c = __stack_chk_guard;
      if ((indicates._340_4_ != 0) && (*(char *)indicates._340_4_ != '\0')) {
        memset(acStack_830,0,0x802);
        strcpy(acStack_830,(char *)uVar2);
        iVar3 = FUN_0001e62c();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,"goc_app","clientIf:0x%x,conn_id:0x%x,mtu:%d",iVar4,param4,
                              (uint)uVar1);
        }
        FUN_000232d0(acStack_830,"connect_cmd",0x11);
        memset(acStack_92c,0,0xfa);
        local_93c[4] = '\0';
        local_93c[5] = '\0';
        local_93c[6] = '\0';
        local_93c[7] = '\0';
        local_93c[8] = '\0';
        local_93c[9] = '\0';
        local_93c[10] = '\0';
        local_93c[0xb] = '\0';
        local_93c[0xc] = 0;
        local_93c[0] = '\0';
        local_93c[1] = '\0';
        local_93c[2] = '\0';
        local_93c[3] = '\0';
        addr_to_str(local_93c,param_2);
        snprintf(acStack_92c,0xfa,"%d,%d,%s,%d",iVar4,param4,local_93c,(uint)uVar1);
        FUN_00023adc(acStack_830,"param",acStack_92c);
        FUN_00021644(acStack_830);
      }
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    goto LAB_00025782;
  }
  if (local_1c == __stack_chk_guard) {
    return;
  }
LAB_000257f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
