// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtUtilSdrCreateServiceHandleEntryFromTemplate、CsrBtUtilSdrInsertServiceHandleAtUuid32，使用字符串 "cmnSdcRfcInsertSearchIndResult servicePresent…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0028edac
// 地址：0x28edac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028edac(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,uint param_4,
                 char param_5,undefined4 *param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 auStack_2e [2];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"cmnSdcRfcInsertSearchIndResult servicePresent:%d",param_5);
  }
  if (param_5 != '\0') {
    if (param_4 < 2) {
      if (param_4 == 0) goto LAB_0028ee40;
    }
    else {
      uVar2 = CsrBtUtilSdrCreateServiceHandleEntryFromTemplate(*param_1,auStack_2e,*param_1,param_3)
      ;
      *param_1 = uVar2;
      for (uVar3 = 1; (int)uVar3 < (int)(param_4 - 1); uVar3 = uVar3 + 1 & 0xffff) {
        uVar2 = CsrBtUtilSdrCreateServiceHandleEntryFromTemplate
                          (*param_1,auStack_2e,*param_1,param_3);
        *param_1 = uVar2;
      }
    }
    puVar4 = param_2 + (param_4 - 1 & 0xffff) + 1;
    do {
      while (uVar2 = *param_2, param_6 != (undefined4 *)0x0) {
        param_2 = param_2 + 1;
        CsrBtUtilSdrInsertServiceHandleAtUuid32(*param_1,*param_6,uVar2);
        if (param_2 == puVar4) goto LAB_0028ee40;
      }
      param_2 = param_2 + 1;
      CsrBtUtilSdrInsertServiceHandleAtUuid128(*param_1,param_7);
    } while (param_2 != puVar4);
  }
LAB_0028ee40:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
