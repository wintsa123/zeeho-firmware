// 功能：实现 GocSocketSendCommandReq：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrStrDup，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：GocSocketSendCommandReq
// 地址：0xefaf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GocSocketSendCommandReq(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,0x2fe210,0x2fe1d8);
      return;
    }
  }
  else {
    puVar2 = (undefined2 *)CsrPmemAlloc(8);
    *puVar2 = 3;
    uVar3 = CsrStrDup(param_1);
    iVar4 = __stack_chk_guard;
    *(undefined4 *)(puVar2 + 2) = uVar3;
    if (iVar1 == iVar4) {
      CsrSchedMessagePut(GOC_APP_QUEUE,0x1035,puVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
