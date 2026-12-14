// 功能：实现 CsrBtSppXStatePortnegReqHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmPortnegReq_struct、CsrBtCmPutMessageDownstream，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppXStatePortnegReqHandler
// 地址：0x182844
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppXStatePortnegReqHandler(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;

  iVar3 = __stack_chk_guard;
  iVar5 = ap_is_log_enable();
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    cVar1 = *(char *)(param_1 + 6);
    iVar5 = *(int *)(param_1 + 0x4c);
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtSppXStatePortnegReqHandler");
    cVar1 = *(char *)(param_1 + 6);
    iVar5 = *(int *)(param_1 + 0x4c);
  }
  if (cVar1 == '\x03') {
    *(undefined1 *)(param_1 + 0xae) = 1;
    CsrBtCmPortnegReq_struct(*(undefined4 *)(param_1 + 0x28),iVar5 + 4,0);
    if (iVar3 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
  else {
    puVar6 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar6 = 0x8007;
    *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(iVar5 + 2);
    iVar4 = __stack_chk_guard;
    uVar7 = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(puVar6 + 5) = uVar7;
    puVar6[7] = *(undefined2 *)(iVar5 + 0xc);
    uVar2 = *(undefined2 *)(param_1 + 4);
    puVar6[8] = 2;
    puVar6[9] = 0xe;
    puVar6[2] = uVar2;
    if (iVar3 == iVar4) {
      FUN_00180710(param_1,param_1 + 2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
