// 功能：实现 CsrBtGattRegisterReqHandler：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListSearch、CsrBtGattRegisterCfmSend，使用字符串 "CsrBtGattRegisterReqHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattRegisterReqHandler
// 地址：0x2dd6d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattRegisterReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  int local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"CsrBtGattRegisterReqHandler");
  }
  iVar1 = *(int *)(param_1 + 0xc);
  sVar4 = *(short *)(param_1 + 0xb4) + 1;
  while ((local_28 = CONCAT22(sVar4,*(undefined2 *)(iVar1 + 2)), local_28 == 0 ||
         (iVar2 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,&local_28), iVar2 != 0)
         )) {
    sVar4 = sVar4 + 1;
    if (*(short *)(param_1 + 0xb4) == sVar4) {
LAB_002dd778:
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"CsrBtGattRegisterReqHandler 2");
      }
      CsrBtGattRegisterCfmSend(*(undefined2 *)(iVar1 + 2),0,4,0x2e,*(undefined2 *)(iVar1 + 4));
      uVar3 = 1;
LAB_002dd768:
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar3);
      }
      return;
    }
  }
  iVar2 = CsrCmnListElementAddFirst(param_1 + 0x28,0x58);
  *(short *)(param_1 + 0xb4) = sVar4;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = local_28;
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"CsrBtGattRegisterReqHandler 1");
    }
    uVar3 = CsrBtGattNewReqHandler
                      (param_1,*(undefined4 *)(param_1 + 0xc),0x10000,local_28,&LAB_002db2c4_1,0,0);
    *(undefined4 *)(param_1 + 0xc) = 0;
    goto LAB_002dd768;
  }
  goto LAB_002dd778;
}
