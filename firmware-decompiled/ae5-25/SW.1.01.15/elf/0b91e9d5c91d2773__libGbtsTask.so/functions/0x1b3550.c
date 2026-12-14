// 功能：实现 CsrBtCmRfcPortnegReqHandler：处理相关业务逻辑；调用 CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmRfcPortnegReqHandler
// 地址：0x1b3550
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcPortnegReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar3 = __stack_chk_guard;
  iVar7 = *param_1;
  iVar2 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,iVar7 + 4);
  iVar5 = __stack_chk_guard;
  if ((iVar2 == 0) || (*(int *)(*(int *)(iVar2 + 0xc) + 0x24) != 0xc)) {
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar3 == __stack_chk_guard) {
    uVar1 = *(undefined2 *)(iVar7 + 4);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x31f704,uVar1,0);
    }
    iVar3 = __stack_chk_guard;
    if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    __s = (void *)CsrPmemAlloc(0x10);
    puVar4 = memset(__s,0,0x10);
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s",0x31f898);
    }
    puVar4[1] = uVar1;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = 0x60a;
    if ((undefined4 *)(iVar7 + 8) != (undefined4 *)0x0) {
      uVar6 = *(undefined4 *)(iVar7 + 8);
      *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(iVar7 + 0xc);
      *(undefined4 *)(puVar4 + 3) = uVar6;
      puVar4[7] = *(undefined2 *)(iVar7 + 0x10);
    }
    if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrSchedMessagePut(RFCOMM_IFACEQUEUE,6,puVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
