// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrMblkGetLength、CsrPmemAlloc、CsrMblkReadHead、Send_SDC_Search_Cfm、Send_SDC_Attribute_Cfm，使用字符串 "test modify by caizhiyong,reset is_waiting_fo…"，并访问全局量 DAT_0047f2ec，根据条件分支处理。
// 名称：FUN_002554ac
// 地址：0x2554ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002554ac(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort local_32;
  uint local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (DAT_0047f2ec == '\x04') {
LAB_0025550a:
    if (DAT_0047f316 == '\0') goto LAB_002554f8;
    if (DAT_0047f314 == 0) {
      uVar2 = CsrMblkGetLength(DAT_0047f308);
      iVar1 = 0;
      uVar3 = 0;
      if (uVar2 != 0) {
        iVar1 = CsrPmemAlloc();
        if (iVar1 == 0) {
          uVar3 = 0x180f;
          uVar2 = 0;
        }
        else {
          CsrMblkReadHead(&DAT_0047f308,iVar1,uVar2);
        }
      }
      if (DAT_0047f2ec == '\x02') {
        Send_SDC_Search_Cfm(DAT_0047f33a,uVar2,(uVar2 & 0x3ffff) >> 2,iVar1,uVar3,DAT_0047f312,
                            &DAT_0047f320);
      }
      else {
        Send_SDC_Attribute_Cfm(DAT_0047f33a,uVar2,iVar1,uVar3,DAT_0047f312,&DAT_0047f320);
      }
    }
    else if (DAT_0047f2ec == '\x02') {
      Send_SDC_Search_Cfm(DAT_0047f33a,0,0,0,DAT_0047f314,DAT_0047f312,&DAT_0047f320);
    }
    else {
      Send_SDC_Attribute_Cfm(DAT_0047f33a,0,0,DAT_0047f314,DAT_0047f312,&DAT_0047f320);
    }
LAB_002554da:
    if (DAT_0047f316 == '\0') goto LAB_002554f8;
  }
  else {
    if (DAT_0047f2ec != '\x06') {
      if (DAT_0047f2ec == '\x02') goto LAB_0025550a;
      goto LAB_002554da;
    }
    local_30 = 0;
    if (DAT_0047f314 == 0) {
      iVar1 = FUN_002553b4(DAT_0047f308,&local_30,&local_32);
      uVar2 = CsrMblkGetLength(DAT_0047f308);
      if ((iVar1 != 0) && (local_30 + local_32 <= uVar2)) {
        do {
          CsrMblkDiscardHead(&DAT_0047f308);
          iVar1 = CsrPmemAlloc(local_30);
          if (iVar1 == 0) {
            CsrMblkDiscardHead(&DAT_0047f308,local_30 & 0xffff);
            uVar2 = CsrMblkGetLength(DAT_0047f308);
            Send_SDC_SearchAttribute_Cfm
                      (DAT_0047f33a,(undefined2)DAT_0047f30c,0,0,uVar2 != 0 || DAT_0047f316 == '\0',
                       0x180f,0,&DAT_0047f320);
          }
          else {
            CsrMblkReadHead(&DAT_0047f308,iVar1,local_30 & 0xffff);
            uVar2 = CsrMblkGetLength(DAT_0047f308);
            Send_SDC_SearchAttribute_Cfm
                      (DAT_0047f33a,(undefined2)DAT_0047f30c,local_30 & 0xffff,iVar1,
                       uVar2 != 0 || DAT_0047f316 == '\0',0,0,&DAT_0047f320);
          }
          iVar1 = FUN_002553b4(DAT_0047f308,&local_30,&local_32);
        } while ((iVar1 != 0) && (local_30 + local_32 <= uVar2));
      }
      if (uVar2 != 0 && DAT_0047f316 != '\0') {
        Send_SDC_SearchAttribute_Cfm(DAT_0047f33a,(undefined2)DAT_0047f30c,0,0,0,0,0,&DAT_0047f320);
      }
      goto LAB_002554da;
    }
    Send_SDC_SearchAttribute_Cfm(DAT_0047f33a,0,0,0,0,DAT_0047f314,DAT_0047f312,&DAT_0047f320);
    DAT_0047f316 = '\x01';
  }
  if (DAT_0047f332 != '\0') {
    DAT_0047f332 = '\0';
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,
                          "test modify by caizhiyong,reset is_waiting_for_l2c_datawrite_confirm while receiv sdc data ind without number of completed packets"
                         );
    }
  }
  CsrMblkDestroy(DAT_0047f308);
  DAT_0047f308 = 0;
LAB_002554f8:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
